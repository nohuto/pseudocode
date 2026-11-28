/*
 * XREFs of ??1CShellProtectedRegLock@@QEAA@XZ @ 0x18057DA44
 * Callers:
 *     SHDeleteProtectedValue @ 0x18057DDD4 (SHDeleteProtectedValue.c)
 *     SHSetProtectedValue @ 0x18057DF2C (SHSetProtectedValue.c)
 * Callees:
 *     LocalFree_0 @ 0x1801666D0 (LocalFree_0.c)
 */

void __fastcall CShellProtectedRegLock::~CShellProtectedRegLock(CShellProtectedRegLock *this)
{
  HKEY v2; // rcx

  v2 = (HKEY)*((_QWORD *)this + 1);
  if ( v2 )
    RegCloseKey(v2);
  LocalFree_0(*(HLOCAL *)this);
  LocalFree_0(*((HLOCAL *)this + 3));
}
