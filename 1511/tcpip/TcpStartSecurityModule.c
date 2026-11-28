/*
 * XREFs of TcpStartSecurityModule @ 0x1C00AA590
 * Callers:
 *     <none>
 * Callees:
 *     TcpSecuritySetAllParameters @ 0x1C00AA678 (TcpSecuritySetAllParameters.c)
 *     TcpMppInitialize @ 0x1C00AA7AC (TcpMppInitialize.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 TcpStartSecurityModule()
{
  int AllParameters; // ebx
  char v1; // di
  __int64 v2; // rdx
  __int64 v4; // [rsp+60h] [rbp-28h] BYREF
  int v5; // [rsp+68h] [rbp-20h]

  memset(&SecurityRod, 0, 0x30uLL);
  AllParameters = TcpMppInitialize();
  if ( AllParameters >= 0 )
  {
    v1 = 0;
    v4 = -1LL;
    v5 = -1;
    AllParameters = NsiGetAllParameters(0LL, qword_1C01BE748, 17LL);
    if ( AllParameters < 0 )
    {
      LOBYTE(v4) = 0;
      AllParameters = 0;
      v1 = 1;
      HIDWORD(v4) = 2;
      v5 = 1;
    }
    LOBYTE(v2) = v1;
    TcpSecuritySetAllParameters(&v4, v2);
    _InterlockedExchangeAdd(&TcpStartedModules, 0x10000000u);
  }
  return (unsigned int)AllParameters;
}
