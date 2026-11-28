/*
 * XREFs of ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180241CEC
 * Callers:
 *     ??0CDataLayerBase@@QEAA@XZ @ 0x18000A7A0 (--0CDataLayerBase@@QEAA@XZ.c)
 *     LUAIsUserUACAdmin @ 0x180241EFC (LUAIsUserUACAdmin.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     CreateWellKnownSid_0 @ 0x180016A11 (CreateWellKnownSid_0.c)
 *     CheckTokenMembership_0 @ 0x180019767 (CheckTokenMembership_0.c)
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
