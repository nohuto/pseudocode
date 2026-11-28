/*
 * XREFs of sub_14005003C @ 0x14005003C
 * Callers:
 *     sub_14004FA70 @ 0x14004FA70 (sub_14004FA70.c)
 * Callees:
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

_BOOL8 __fastcall sub_14005003C(HANDLE TokenHandle)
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
      (__int64)&WPP_b716f20034b1a63b4639a4d90746b46d_Traceguids,
      LastError);
  }
  return IsMember;
}
