/*
 * XREFs of IpSetAllLocalMulticastAddressParameters @ 0x1C0158EE0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C00616BC (IppFindInterfaceByLuid.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00643EC (IppDereferenceLocalMulticastAddress.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C00875E8 (IppFindOrCreateLocalMulticastAddress.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C01595CC (IppFindMulticastAddressOnInterface.c)
 */

__int64 __fastcall IpSetAllLocalMulticastAddressParameters(__int64 a1)
{
  _QWORD *v1; // rbx
  unsigned int LocalMulticastAddress; // edi
  volatile signed __int32 *InterfaceByLuid; // rsi
  _QWORD *PoolWithTagPriority; // rax
  int v7; // ecx
  __int64 MulticastAddressOnInterface; // rbx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-10h]

  v1 = *(_QWORD **)(a1 + 16);
  LocalMulticastAddress = 0;
  InterfaceByLuid = IppFindInterfaceByLuid(*(_QWORD *)(*(_QWORD *)a1 + 32LL), v1);
  if ( !InterfaceByLuid )
    return 3221226021LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v10 = 0;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
  *PoolWithTagPriority = 0LL;
  PoolWithTagPriority[1] = &Event;
  PoolWithTagPriority[2] = IpSetAllLocalMulticastAddressParametersComplete;
  v7 = *(_DWORD *)(a1 + 48);
  if ( v7 == 1 )
  {
    LocalMulticastAddress = IppFindOrCreateLocalMulticastAddress((int)v1 + 8, (__int64)InterfaceByLuid);
    if ( LocalMulticastAddress == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      LocalMulticastAddress = v10;
    }
  }
  else if ( v7 == 3 )
  {
    MulticastAddressOnInterface = IppFindMulticastAddressOnInterface(InterfaceByLuid, v1 + 1);
    IppDereferenceLocalMulticastAddress(MulticastAddressOnInterface);
    IppDereferenceLocalMulticastAddress(MulticastAddressOnInterface);
  }
  IppDereferenceInterface((PVOID)InterfaceByLuid);
  return LocalMulticastAddress;
}
