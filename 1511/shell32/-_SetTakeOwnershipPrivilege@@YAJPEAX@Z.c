/*
 * XREFs of ?_SetTakeOwnershipPrivilege@@YAJPEAX@Z @ 0x1804ED6E0
 * Callers:
 *     ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x1804ED758 (-_TakeDeletePrivilegeOnFile@@YAJPEBG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _SetTakeOwnershipPrivilege(void *a1)
{
  unsigned int v1; // ebx
  _TOKEN_PRIVILEGES v3; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  v3.PrivilegeCount = 1;
  v3.Privileges[0].Luid = (LUID)9LL;
  v3.Privileges[0].Attributes = 2;
  if ( !AdjustTokenPrivileges(a1, 0, &v3, 0x10u, 0LL, 0LL) )
    return (unsigned int)ResultFromKnownLastError();
  return v1;
}
