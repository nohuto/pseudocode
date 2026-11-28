/*
 * XREFs of TcpComputeMssOption @ 0x1C011776C
 * Callers:
 *     TcpGetTcbConnectionObject @ 0x1C003DEB4 (TcpGetTcbConnectionObject.c)
 *     TcpGetSynTcbConnectionObject @ 0x1C01180B8 (TcpGetSynTcbConnectionObject.c)
 *     TcpOptionsForSynSend @ 0x1C0119F60 (TcpOptionsForSynSend.c)
 * Callees:
 *     InetQueryInterfaceMtuAf @ 0x1C019F5F0 (InetQueryInterfaceMtuAf.c)
 */

__int64 __fastcall TcpComputeMssOption(__int64 a1, __int64 a2, char a3)
{
  int v5; // eax
  int v6; // [rsp+40h] [rbp+18h] BYREF

  if ( !a3 )
    return 0LL;
  if ( (int)InetQueryInterfaceMtuAf(a1, a2, &v6) >= 0 )
  {
    v5 = v6;
  }
  else
  {
    v5 = 1240;
    if ( *(_WORD *)(a1 + 24) != 23 )
      v5 = 556;
  }
  return (unsigned int)(v5 - 20);
}
