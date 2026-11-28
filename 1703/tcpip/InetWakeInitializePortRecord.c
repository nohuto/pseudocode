/*
 * XREFs of InetWakeInitializePortRecord @ 0x1C00993E4
 * Callers:
 *     TcpStartInetModule @ 0x1C00985D0 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C0099430 (UdpStartInetModule.c)
 * Callees:
 *     <none>
 */

_RTL_BITMAP *InetWakeInitializePortRecord()
{
  _RTL_BITMAP *PoolWithTag; // rax
  _RTL_BITMAP *v1; // rbx

  PoolWithTag = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x2010uLL, 0x50576E49u);
  v1 = PoolWithTag;
  if ( PoolWithTag )
  {
    PoolWithTag->SizeOfBitMap = 0x10000;
    PoolWithTag->Buffer = &PoolWithTag[1].SizeOfBitMap;
    RtlClearAllBits(PoolWithTag);
  }
  return v1;
}
