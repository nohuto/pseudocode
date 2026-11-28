/*
 * XREFs of TcpInitializeHashFunctionState @ 0x1C00AC8E0
 * Callers:
 *     TcpStartInetModule @ 0x1C00AC9A0 (TcpStartInetModule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

__int64 TcpInitializeHashFunctionState()
{
  _OWORD v1[2]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v2; // [rsp+80h] [rbp-18h]

  if ( (int)NsiGetAllParameters(0LL, &NPI_MS_TCP_MODULEID, 33LL, 0LL, 0, v1, 40, 0LL, 0, 0LL, 0) >= 0 )
  {
    TcpToeplitzHashKey = v1[0];
    qword_1C01F69A0 = v2;
    xmmword_1C01F6990 = v1[1];
  }
  else
  {
    SystemPrng(&TcpToeplitzHashKey, 40LL);
  }
  return (unsigned __int8)RtlInitializeToeplitzHash(&TcpToeplitzHashContext, &TcpToeplitzHashKey, 40LL) == 0
       ? 0xC0000001
       : 0;
}
