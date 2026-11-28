/*
 * XREFs of FlpInitializeProviderState @ 0x1C00A4220
 * Callers:
 *     FlRdmaStart @ 0x1C00A3B20 (FlRdmaStart.c)
 *     Fl6tStart @ 0x1C00A3BA0 (Fl6tStart.c)
 *     Fl68Start @ 0x1C00A3F00 (Fl68Start.c)
 *     Fl48Start @ 0x1C00A3F90 (Fl48Start.c)
 *     Fl4tStart @ 0x1C00A4100 (Fl4tStart.c)
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C00A42C8 (FlpInitializeInterfaceSet.c)
 */

__int64 __fastcall FlpInitializeProviderState(__int64 a1)
{
  __int64 Pool; // rax
  __int64 v3; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v5; // rax
  __int64 result; // rax

  Pool = FsbCreatePool(56LL, 0LL, 1399876678LL, 0LL);
  *(_QWORD *)(a1 + 528) = Pool;
  if ( Pool )
  {
    v3 = FsbCreatePool(72LL, 0LL, 1299213382LL, 0LL);
    *(_QWORD *)(a1 + 536) = v3;
    if ( v3 )
    {
      WorkItem = IoAllocateWorkItem(FlpDeviceObject);
      *(_QWORD *)(a1 + 616) = WorkItem;
      if ( WorkItem )
      {
        v5 = NetioAllocateAndInitializeStackBlock(0LL, 1112763462LL);
        *(_QWORD *)(a1 + 752) = v5;
        if ( v5 )
        {
          FlpInitializeInterfaceSet(a1 + 544);
          result = 0LL;
          *(_BYTE *)a1 = 1;
          return result;
        }
        IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 616));
      }
      FsbDestroyPool(*(_QWORD *)(a1 + 536));
    }
    FsbDestroyPool(*(_QWORD *)(a1 + 528));
  }
  return 3221225626LL;
}
