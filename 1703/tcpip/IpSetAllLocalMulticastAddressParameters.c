/*
 * XREFs of IpSetAllLocalMulticastAddressParameters @ 0x1C0168D20
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C000124C (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C008804C (IppFindOrCreateLocalMulticastAddress.c)
 *     IppFindInterfaceForThread @ 0x1C0089A58 (IppFindInterfaceForThread.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C0169900 (IppFindMulticastAddressOnInterface.c)
 */

__int64 __fastcall IpSetAllLocalMulticastAddressParameters(__int64 a1)
{
  _QWORD *v1; // rbx
  unsigned int LocalMulticastAddress; // edi
  volatile signed __int32 *InterfaceForThread; // rsi
  _QWORD *PoolWithTagPriority; // rax
  int v7; // ecx
  __int64 MulticastAddressOnInterface; // rbx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-10h]

  v1 = *(_QWORD **)(a1 + 16);
  LocalMulticastAddress = 0;
  InterfaceForThread = IppFindInterfaceForThread(*(_QWORD *)(*(_QWORD *)a1 + 32LL), 0LL, 1, v1);
  if ( !InterfaceForThread )
    return 3221226021LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v10 = 0;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  *PoolWithTagPriority = 0LL;
  PoolWithTagPriority[1] = &Event;
  PoolWithTagPriority[2] = IpSetAllLocalMulticastAddressParametersComplete;
  v7 = *(_DWORD *)(a1 + 48);
  if ( v7 == 1 )
  {
    LocalMulticastAddress = IppFindOrCreateLocalMulticastAddress(v1 + 1, (__int64)InterfaceForThread);
    if ( LocalMulticastAddress == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      LocalMulticastAddress = v10;
    }
  }
  else if ( v7 == 3 )
  {
    MulticastAddressOnInterface = IppFindMulticastAddressOnInterface(InterfaceForThread, v1 + 1);
    IppDereferenceLocalMulticastAddress(MulticastAddressOnInterface);
    IppDereferenceLocalMulticastAddress(MulticastAddressOnInterface);
  }
  IppDereferenceInterface((PVOID)InterfaceForThread);
  return LocalMulticastAddress;
}
