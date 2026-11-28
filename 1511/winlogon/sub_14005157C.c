/*
 * XREFs of sub_14005157C @ 0x14005157C
 * Callers:
 *     sub_140050FB0 @ 0x140050FB0 (sub_140050FB0.c)
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

_BOOL8 __fastcall sub_14005157C(HANDLE TokenHandle)
{
  DWORD LastError; // eax
  BOOL IsMember; // [rsp+20h] [rbp-78h] BYREF
  DWORD cbSid[3]; // [rsp+24h] [rbp-74h] BYREF
  _BYTE pSid[80]; // [rsp+30h] [rbp-68h] BYREF

  IsMember = 0;
  cbSid[0] = 68;
  if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, cbSid)
    && !CheckTokenMembership(TokenHandle, pSid, &IsMember)
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids,
      LastError);
  }
  return IsMember;
}
