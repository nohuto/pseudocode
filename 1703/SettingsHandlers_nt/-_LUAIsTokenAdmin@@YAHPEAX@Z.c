/*
 * XREFs of ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x1802926E0
 * Callers:
 *     ??0CDataLayerBase@@QEAA@XZ @ 0x1800141D0 (--0CDataLayerBase@@QEAA@XZ.c)
 *     LUAIsUserUACAdmin @ 0x1802928F0 (LUAIsUserUACAdmin.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     CreateWellKnownSid_0 @ 0x18001C1A8 (CreateWellKnownSid_0.c)
 *     CheckTokenMembership_0 @ 0x18003F570 (CheckTokenMembership_0.c)
 */

_BOOL8 __fastcall _LUAIsTokenAdmin(void *a1)
{
  BOOL IsMember; // [rsp+20h] [rbp-78h] BYREF
  DWORD cbSid; // [rsp+24h] [rbp-74h] BYREF
  HANDLE DuplicateTokenHandle; // [rsp+28h] [rbp-70h] BYREF
  _BYTE pSid[80]; // [rsp+30h] [rbp-68h] BYREF

  IsMember = 0;
  if ( DuplicateToken(a1, SecurityIdentification, &DuplicateTokenHandle) )
  {
    cbSid = 68;
    if ( CreateWellKnownSid_0(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
      CheckTokenMembership_0(DuplicateTokenHandle, pSid, &IsMember);
    CloseHandle(DuplicateTokenHandle);
  }
  return IsMember;
}
