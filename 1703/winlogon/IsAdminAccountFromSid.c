/*
 * XREFs of IsAdminAccountFromSid @ 0x140068EFC
 * Callers:
 *     GetConnectedAccountUserInfo @ 0x140068404 (GetConnectedAccountUserInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     IsLocalAdminAccount @ 0x140069004 (IsLocalAdminAccount.c)
 */

__int64 __fastcall IsAdminAccountFromSid(PSID Sid)
{
  unsigned int v2; // edi
  DWORD LastError; // eax
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-448h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-444h] BYREF
  _SID_NAME_USE peUse; // [rsp+48h] [rbp-440h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-438h] BYREF
  WCHAR ReferencedDomainName[264]; // [rsp+260h] [rbp-228h] BYREF

  v2 = 0;
  memset_0(Name, 0, 0x208uLL);
  memset_0(ReferencedDomainName, 0, 0x208uLL);
  cchName = 260;
  cchReferencedDomainName = 260;
  if ( LookupAccountSidW(0LL, Sid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
  {
    return (unsigned int)IsLocalAdminAccount(Name);
  }
  else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      (__int64)&WPP_d9b3919c223f388b8818ce671b8737be_Traceguids,
      LastError);
  }
  return v2;
}
