/*
 * XREFs of InetDeletePortPool @ 0x1C01A0008
 * Callers:
 *     TcpCreateCompartment @ 0x1C0082980 (TcpCreateCompartment.c)
 *     TcpDeleteCompartment @ 0x1C01194C0 (TcpDeleteCompartment.c)
 *     UdpDeleteCompartment @ 0x1C01342D0 (UdpDeleteCompartment.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeletePortPool(PERESOURCE Resource)
{
  PVOID *p_ActiveCount; // rdi
  __int64 v3; // rsi

  p_ActiveCount = (PVOID *)&Resource[2].ActiveCount;
  v3 = 256LL;
  do
  {
    ExFreePoolWithTag(*p_ActiveCount++, 0);
    --v3;
  }
  while ( v3 );
  ExDeleteResourceLite(Resource);
  ExFreePoolWithTag(Resource, 0);
}
