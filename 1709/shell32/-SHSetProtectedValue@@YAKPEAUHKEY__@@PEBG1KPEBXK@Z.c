/*
 * XREFs of ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B3730
 * Callers:
 *     SetUserChoiceAndHash__lambda_19c568e2fd4dc404cbd1ff666406bb4e___ @ 0x1800B34B8 (SetUserChoiceAndHash__lambda_19c568e2fd4dc404cbd1ff666406bb4e___.c)
 * Callees:
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x1800B37E4 (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x1800B3858 (-Unlock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ??1CShellProtectedRegLock@@QEAA@XZ @ 0x1800B391C (--1CShellProtectedRegLock@@QEAA@XZ.c)
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x1800B3950 (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHSetProtectedValue(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool a4,
        LPCVOID pvData,
        DWORD cbData)
{
  unsigned int v8; // ebx
  _OWORD v10[2]; // [rsp+30h] [rbp-48h] BYREF

  memset(v10, 0, sizeof(v10));
  v8 = CShellProtectedRegLock::Init((CShellProtectedRegLock *)v10, a1, a3, a4);
  if ( !v8 )
  {
    CShellProtectedRegLock::Unlock((CShellProtectedRegLock *)v10);
    v8 = SHSetValueW(a1, L"UserChoice", a3, 1u, pvData, cbData);
    CShellProtectedRegLock::Lock((CShellProtectedRegLock *)v10);
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)v10);
  return v8;
}
