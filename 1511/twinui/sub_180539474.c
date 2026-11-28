/*
 * XREFs of sub_180539474 @ 0x180539474
 * Callers:
 *     sub_180539664 @ 0x180539664 (sub_180539664.c)
 * Callees:
 *     <none>
 */

signed __int32 __fastcall sub_180539474(_QWORD *a1, void *a2)
{
  HLOCAL v4; // rax
  signed __int32 result; // eax
  DWORD TokenInformationLength; // [rsp+50h] [rbp+18h] BYREF

  TokenInformationLength = 0;
  if ( GetTokenInformation(a2, TokenGroups, 0LL, 0, &TokenInformationLength) )
    return 0;
  if ( GetLastError() != 122 )
    goto LABEL_6;
  v4 = LocalAlloc(0, TokenInformationLength);
  *a1 = v4;
  if ( !v4 )
    return -2147024882;
  if ( GetTokenInformation(a2, TokenGroups, v4, TokenInformationLength, &TokenInformationLength) )
    return 0;
LABEL_6:
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
