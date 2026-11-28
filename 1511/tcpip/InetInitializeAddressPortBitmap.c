/*
 * XREFs of InetInitializeAddressPortBitmap @ 0x1C00A82CC
 * Callers:
 *     TcpNlClientAddLocalAddress @ 0x1C00A8280 (TcpNlClientAddLocalAddress.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall InetInitializeAddressPortBitmap(__int64 a1, __int64 a2)
{
  struct _ERESOURCE *v2; // rdi
  _RTL_BITMAP *PoolWithTag; // rax
  _RTL_BITMAP *v5; // rbx

  v2 = TcpPortPool;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(v2, 1u);
  PoolWithTag = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x2010uLL, 0x61506E49u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x2010uLL);
    v5->SizeOfBitMap = 0x10000;
    v5->Buffer = &v5[1].SizeOfBitMap;
    RtlClearAllBits(v5);
    *(_QWORD *)(a2 + 40) = v5;
  }
  ExReleaseResourceLite(v2);
  KeLeaveCriticalRegion();
}
