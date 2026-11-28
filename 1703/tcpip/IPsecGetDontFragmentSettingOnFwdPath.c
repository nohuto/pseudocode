/*
 * XREFs of IPsecGetDontFragmentSettingOnFwdPath @ 0x1C0215918
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C017BB80 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0214A2C (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IPSecGetIPHeaderFromNetBuffer @ 0x1C0213FEC (IPSecGetIPHeaderFromNetBuffer.c)
 */

__int64 __fastcall IPsecGetDontFragmentSettingOnFwdPath(int a1, __int64 a2)
{
  __int64 result; // rax
  _BYTE v3[40]; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 )
    return 1LL;
  result = (__int64)IPSecGetIPHeaderFromNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v3, 0);
  if ( result )
    return (*(unsigned __int16 *)(result + 6) >> 6) & 1;
  return result;
}
