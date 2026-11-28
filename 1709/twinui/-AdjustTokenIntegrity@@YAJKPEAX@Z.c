/*
 * XREFs of ?AdjustTokenIntegrity@@YAJKPEAX@Z @ 0x180475368
 * Callers:
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x18047544C (-_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall AdjustTokenIntegrity(DWORD dwIntegrityLevel, void *hToken)
{
  int Error; // ebx
  _TOKEN_MANDATORY_LABEL tokenlabel; // [rsp+68h] [rbp+27h] BYREF
  __int64 authority; // [rsp+78h] [rbp+37h] OVERLAPPED
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+80h] [rbp+3Fh] BYREF

  *(_DWORD *)pIdentifierAuthority.Value = 0;
  *(_WORD *)&pIdentifierAuthority.Value[4] = 4096;
  if ( AllocateAndInitializeSid(&pIdentifierAuthority, 1u, dwIntegrityLevel, 0, 0, 0, 0, 0, 0, 0, &tokenlabel.Label.Sid)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    authority = 96LL;
    *(_QWORD *)&tokenlabel.Label.Attributes = tokenlabel.Label.Sid;
    if ( SetTokenInformation(hToken, TokenIntegrityLevel, &tokenlabel.Label.Attributes, 0x10u) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    FreeSid(tokenlabel.Label.Sid);
  }
  return (unsigned int)Error;
}
