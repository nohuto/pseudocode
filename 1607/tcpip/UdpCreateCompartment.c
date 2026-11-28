/*
 * XREFs of UdpCreateCompartment @ 0x1C008DF50
 * Callers:
 *     <none>
 * Callees:
 *     InetWakeFindPortRange @ 0x1C008E1D0 (InetWakeFindPortRange.c)
 *     InetCreatePortPool @ 0x1C008E2B4 (InetCreatePortPool.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 *     InetWakeApplyPortRange @ 0x1C0196F90 (InetWakeApplyPortRange.c)
 */

__int64 __fastcall UdpCreateCompartment(_QWORD *a1, int a2)
{
  unsigned int v4; // ebx
  _QWORD *PoolWithTag; // rdi
  void *v6; // rax
  int v7; // ecx
  void *v8; // rdx
  void *v9; // r8
  int v10; // r9d
  void *v11; // r10
  int v12; // r11d
  __int64 PortPool; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  char v17; // [rsp+B0h] [rbp+18h] BYREF

  v4 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x6F436455u);
  if ( !PoolWithTag )
    return (unsigned int)-1073741801;
  if ( a2 == 1 )
  {
    v6 = &unk_1C01CA170;
    v7 = 4;
    v8 = &unk_1C01CA0A0;
    v9 = &unk_1C01CA108;
    v10 = 3;
    v11 = &unk_1C01CA1D8;
    v12 = 5;
  }
  else
  {
    v6 = 0LL;
    v7 = 0;
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0;
    v11 = 0LL;
    v12 = 0;
  }
  PortPool = InetCreatePortPool(
               (unsigned int)&UdpInetTransport,
               (unsigned int)UdpPortPoolQueryLocalAddressFunction,
               (unsigned int)UdpPortPoolQuerySecurityFunction,
               (unsigned int)UdpPortPoolReferenceFunction,
               (__int64)UdpPortPoolFilterFunction,
               (__int64)v6,
               v7,
               0LL,
               0,
               (__int64)v8,
               (__int64)v9,
               v10,
               (__int64)v11,
               v12,
               -2147479382,
               (__int64)UdpGetPortPoolInCurrentCompartment);
  *PoolWithTag = PortPool;
  if ( !PortPool )
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v14, &TCPIP_MEMORY_FAILURES, v15, L"port pool (UDP)");
    ExFreePoolWithTag(PoolWithTag, 0x6F436455u);
    return (unsigned int)-1073741801;
  }
  if ( a2 == 1 )
  {
    InetWakeFindPortRange(PortPool, &v17);
    NetioNcmStoreRtcPortRange(&v17, 17LL);
  }
  else
  {
    InetWakeApplyPortRange(PortPool);
  }
  *a1 = PoolWithTag;
  return v4;
}
