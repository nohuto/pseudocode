/*
 * XREFs of IpNlpQueryInterfaceProperty @ 0x1C000D8A0
 * Callers:
 *     <none>
 * Callees:
 *     IppQueryInterfaceProperty @ 0x1C000E144 (IppQueryInterfaceProperty.c)
 *     IppFindInterfaceByIndex @ 0x1C001AD00 (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppGetCompartment @ 0x1C0178E30 (IppGetCompartment.c)
 */

__int64 __fastcall IpNlpQueryInterfaceProperty(__int64 a1, __int64 a2)
{
  __int64 InterfaceByIndex; // rbx
  unsigned int InterfaceProperty; // edi
  __int64 Compartment; // rax
  void *v8; // rsi

  InterfaceByIndex = *(_QWORD *)(a1 + 24);
  if ( InterfaceByIndex )
  {
    _InterlockedIncrement((volatile signed __int32 *)(InterfaceByIndex + 144));
  }
  else
  {
    Compartment = IppGetCompartment(**(_QWORD **)a1, a1 + 8);
    v8 = (void *)Compartment;
    if ( !Compartment )
      return 3221226021LL;
    InterfaceByIndex = IppFindInterfaceByIndex(Compartment, *(unsigned int *)(a1 + 32));
    IppDereferenceCompartment(v8);
  }
  if ( !InterfaceByIndex )
    return 3221226021LL;
  InterfaceProperty = IppQueryInterfaceProperty(
                        InterfaceByIndex,
                        *(_DWORD *)(a1 + 36),
                        *(_DWORD *)a2,
                        *(_DWORD *)(a2 + 4),
                        *(_QWORD *)(a2 + 8),
                        a2 + 16);
  if ( *(int *)(InterfaceByIndex + 144) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(InterfaceByIndex + 144), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *(PIO_WORKITEM *)(InterfaceByIndex + 136),
      IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)InterfaceByIndex);
  return InterfaceProperty;
}
