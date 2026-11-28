/*
 * XREFs of InetDeletePortPool @ 0x1C01B28EC
 * Callers:
 *     TcpCreateCompartment @ 0x1C00B4D80 (TcpCreateCompartment.c)
 *     TcpDeleteCompartment @ 0x1C011FD30 (TcpDeleteCompartment.c)
 *     UdpDeleteCompartment @ 0x1C013B170 (UdpDeleteCompartment.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeletePortPool(struct _ERESOURCE *P)
{
  PVOID *p_ActiveCount; // rdi
  __int64 v3; // rsi

  p_ActiveCount = (PVOID *)&P[2].ActiveCount;
  v3 = 256LL;
  do
  {
    ExFreePoolWithTag(*p_ActiveCount++, 0);
    --v3;
  }
  while ( v3 );
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(P, 0);
}
