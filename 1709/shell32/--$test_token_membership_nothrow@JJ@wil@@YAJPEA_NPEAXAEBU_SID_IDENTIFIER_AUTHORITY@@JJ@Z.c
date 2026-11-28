/*
 * XREFs of ??$test_token_membership_nothrow@JJ@wil@@YAJPEA_NPEAXAEBU_SID_IDENTIFIER_AUTHORITY@@JJ@Z @ 0x1803D8C88
 * Callers:
 *     ?_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1803D8FE0 (-_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACEAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall wil::test_token_membership_nothrow<long,long>(_BYTE *a1, __int64 a2, _SID_IDENTIFIER_AUTHORITY *a3)
{
  const char *v4; // r9
  __int64 v5; // rdx
  unsigned int LastError; // ebx
  BOOL IsMember; // [rsp+80h] [rbp+2Fh] BYREF
  PSID SidToCheck; // [rsp+88h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+57h]

  *a1 = 0;
  SidToCheck = 0LL;
  if ( !AllocateAndInitializeSid(a3, 2u, 0x20u, 0x222u, 0, 0, 0, 0, 0, 0, &SidToCheck) )
  {
    v5 = 452LL;
LABEL_5:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v5,
                  (__int64)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
                  v4);
    goto LABEL_7;
  }
  if ( !CheckTokenMembership(0LL, SidToCheck, &IsMember) )
  {
    v5 = 455LL;
    goto LABEL_5;
  }
  *a1 = IsMember;
  LastError = 0;
LABEL_7:
  if ( SidToCheck )
    FreeSid(SidToCheck);
  return LastError;
}
