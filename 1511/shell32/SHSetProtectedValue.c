/*
 * XREFs of SHSetProtectedValue @ 0x18057DF2C
 * Callers:
 *     SetProgIdAndHash @ 0x18052B570 (SetProgIdAndHash.c)
 * Callees:
 *     ??1CShellProtectedRegLock@@QEAA@XZ @ 0x18057DA44 (--1CShellProtectedRegLock@@QEAA@XZ.c)
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x18057DA78 (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x18057DAE4 (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x18057DCD4 (-Unlock@CShellProtectedRegLock@@QEAAXXZ.c)
 */

__int64 __fastcall SHSetProtectedValue(
        HKEY a1,
        __int64 a2,
        const unsigned __int16 *a3,
        __int64 a4,
        LPCVOID pvData,
        DWORD cbData)
{
  unsigned int v8; // ebx
  HKEY v10[5]; // [rsp+30h] [rbp-28h] BYREF

  memset(v10, 0, 32);
  v8 = CShellProtectedRegLock::Init(v10, a1, a3);
  if ( !v8 )
  {
    CShellProtectedRegLock::Unlock((HANDLE *)v10);
    v8 = SHSetValueW(a1, L"UserChoice", a3, 1u, pvData, cbData);
    CShellProtectedRegLock::Lock((CShellProtectedRegLock *)v10);
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)v10);
  return v8;
}
