/*
 * XREFs of TcpInitializeHashFunctionState @ 0x1C0098510
 * Callers:
 *     TcpStartInetModule @ 0x1C00985D0 (TcpStartInetModule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int64 TcpInitializeHashFunctionState()
{
  _OWORD v1[2]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v2; // [rsp+80h] [rbp-18h]

  if ( (int)NsiGetAllParameters(0LL, &NPI_MS_TCP_MODULEID, 33LL, 0LL, 0, v1, 40, 0LL, 0, 0LL, 0) >= 0 )
  {
    TcpToeplitzHashKey = v1[0];
    qword_1C01E4A40 = v2;
    xmmword_1C01E4A30 = v1[1];
  }
  else
  {
    SystemPrng(&TcpToeplitzHashKey, 40LL);
  }
  return (unsigned __int8)RtlInitializeToeplitzHash(&TcpToeplitzHashContext, &TcpToeplitzHashKey, 40LL) == 0
       ? 0xC0000001
       : 0;
}
