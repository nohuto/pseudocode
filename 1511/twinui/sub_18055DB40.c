/*
 * XREFs of sub_18055DB40 @ 0x18055DB40
 * Callers:
 *     sub_18055DC2C @ 0x18055DC2C (sub_18055DC2C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18055DB40(DWORD nSubAuthority0, HANDLE TokenHandle)
{
  signed __int32 v3; // ebx
  PSID pSid; // [rsp+68h] [rbp+27h] BYREF
  _QWORD TokenInformation[2]; // [rsp+70h] [rbp+2Fh] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+80h] [rbp+3Fh] BYREF

  *(_DWORD *)pIdentifierAuthority.Value = 0;
  *(_WORD *)&pIdentifierAuthority.Value[4] = 4096;
  if ( AllocateAndInitializeSid(&pIdentifierAuthority, 1u, nSubAuthority0, 0, 0, 0, 0, 0, 0, 0, &pSid)
    || (v3 = sub_1800B1F90(), v3 >= 0) )
  {
    TokenInformation[1] = 96LL;
    TokenInformation[0] = pSid;
    if ( SetTokenInformation(TokenHandle, TokenIntegrityLevel, TokenInformation, 0x10u) )
      v3 = 0;
    else
      v3 = sub_1800B1F90();
    FreeSid(pSid);
  }
  return (unsigned int)v3;
}
