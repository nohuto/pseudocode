/*
 * XREFs of TcpWsdMapProfileToProfileCategory @ 0x1C0126C9C
 * Callers:
 *     TcpWsdInitialize @ 0x1C0093ADC (TcpWsdInitialize.c)
 *     TcpWsdAnalyzeProfileEntry @ 0x1C01265EC (TcpWsdAnalyzeProfileEntry.c)
 *     TcpWsdSetAllProfileParameters @ 0x1C012724C (TcpWsdSetAllProfileParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpWsdMapProfileToProfileCategory(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // r8d
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+8h] [rbp-20h]

  v2 = *(unsigned __int8 *)(a1 + 15);
  if ( v2 >= 4 )
    return 3221225508LL;
  v6 = -1LL;
  HIBYTE(v6) = v2;
  v4 = *(_QWORD *)a1 + 1LL;
  if ( !v4 )
    v4 = *(_QWORD *)(a1 + 8) - v6;
  result = 0LL;
  if ( v4 )
    return 3221225508LL;
  *a2 = v2;
  return result;
}
