/*
 * XREFs of IpNlpQueryInterfaceProperty @ 0x1C0083700
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C004B5E4 (IppFindInterfaceByIndex.c)
 *     IppQueryInterfaceProperty @ 0x1C0070F90 (IppQueryInterfaceProperty.c)
 *     IppGetCompartment @ 0x1C00BA2FC (IppGetCompartment.c)
 */

__int64 __fastcall IpNlpQueryInterfaceProperty(__int64 a1, __int64 a2)
{
  volatile signed __int32 *InterfaceByIndex; // rbx
  unsigned int InterfaceProperty; // edi
  __int64 Compartment; // rax
  void *v8; // rsi

  InterfaceByIndex = *(volatile signed __int32 **)(a1 + 24);
  if ( InterfaceByIndex )
  {
    _InterlockedIncrement(InterfaceByIndex + 36);
  }
  else
  {
    Compartment = IppGetCompartment(**(_QWORD **)a1, a1 + 8);
    v8 = (void *)Compartment;
    if ( !Compartment )
      return 3221226021LL;
    InterfaceByIndex = IppFindInterfaceByIndex(Compartment, *(_DWORD *)(a1 + 32));
    IppDereferenceCompartment(v8);
  }
  if ( !InterfaceByIndex )
    return 3221226021LL;
  InterfaceProperty = IppQueryInterfaceProperty(
                        (__int64)InterfaceByIndex,
                        *(_DWORD *)(a1 + 36),
                        *(_DWORD *)a2,
                        *(_DWORD *)(a2 + 4),
                        *(int **)(a2 + 8),
                        (_DWORD *)(a2 + 16));
  if ( *((int *)InterfaceByIndex + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(InterfaceByIndex + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *((PIO_WORKITEM *)InterfaceByIndex + 17),
      IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)InterfaceByIndex);
  return InterfaceProperty;
}
