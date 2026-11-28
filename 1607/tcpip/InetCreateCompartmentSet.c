/*
 * XREFs of InetCreateCompartmentSet @ 0x1C009DF38
 * Callers:
 *     TcpStartInetModule @ 0x1C0090200 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C0090650 (UdpStartInetModule.c)
 * Callees:
 *     RtlInitializeScalableMrswLock @ 0x1C009EAF8 (RtlInitializeScalableMrswLock.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall InetCreateCompartmentSet(
        PRTL_DYNAMIC_HASH_TABLE **a1,
        _RTL_DYNAMIC_HASH_TABLE *a2,
        _RTL_DYNAMIC_HASH_TABLE *a3)
{
  unsigned int v6; // edi
  PRTL_DYNAMIC_HASH_TABLE *PoolWithTag; // rax
  PRTL_DYNAMIC_HASH_TABLE *v8; // rbx

  v6 = 0;
  PoolWithTag = (PRTL_DYNAMIC_HASH_TABLE *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x180uLL, 0x53436E49u);
  v8 = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741801;
  memset(PoolWithTag, 0, 0x180uLL);
  if ( !RtlCreateHashTable(v8 + 40, 0, 0) )
  {
    ExFreePoolWithTag(v8, 0x53436E49u);
    return (unsigned int)-1073741801;
  }
  RtlInitializeScalableMrswLock(v8);
  v8[42] = a2;
  v8[43] = a3;
  v8[41] = 0LL;
  *a1 = v8;
  return v6;
}
