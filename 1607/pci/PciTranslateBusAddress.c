/*
 * XREFs of PciTranslateBusAddress @ 0x1C00025B0
 * Callers:
 *     <none>
 * Callees:
 *     PciNextBusInSegment @ 0x1C0002D24 (PciNextBusInSegment.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciTranslateBusAddress(unsigned int a1, unsigned int a2, unsigned __int64 a3, _DWORD *a4, __int64 a5)
{
  unsigned __int64 v6; // rbp
  char v9; // si
  _QWORD *v10; // rdx
  __int64 v11; // r8
  __int64 BusInSegment; // rdi
  __int64 v13; // rax
  NTSTATUS v14; // ebx
  __int64 v15; // rbx
  PRTL_RANGE Range; // [rsp+30h] [rbp-58h] BYREF
  _RANGE_LIST_ITERATOR Iterator; // [rsp+38h] [rbp-50h] BYREF

  v6 = a3;
  v9 = 1;
  if ( KeGetCurrentIrql() >= 2u )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int64, _DWORD *, __int64))PcipSavedTranslateBusAddress)(
             a1,
             a2,
             v6,
             a4,
             a5);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  v10 = PciSegmentList;
  LOBYTE(v11) = 0;
  if ( !PciSegmentList )
    goto LABEL_41;
  do
  {
    BusInSegment = v10[2];
    if ( BusInSegment )
    {
      while ( *(_DWORD *)(BusInSegment + 244) != a2 )
      {
        BusInSegment = PciNextBusInSegment(BusInSegment, v10, v11);
        if ( !BusInSegment )
          goto LABEL_8;
      }
      LOBYTE(v11) = 1;
    }
LABEL_8:
    if ( (_BYTE)v11 == 1 )
      break;
    v10 = (_QWORD *)*v10;
  }
  while ( v10 );
  if ( !BusInSegment )
  {
LABEL_41:
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
    KeLeaveCriticalRegion();
    return 0;
  }
  while ( 1 )
  {
    v13 = *(_QWORD *)(BusInSegment + 96);
    if ( !v13 || (*(_DWORD *)(v13 + 660) & 4) == 0 )
      break;
    BusInSegment = *(_QWORD *)(BusInSegment + 56);
  }
  v14 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(BusInSegment + 24), 0LL, &File, 1u, 0x20u);
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  if ( v14 < 0 )
    return 0;
  if ( *(_DWORD *)(BusInSegment + 4) != 1 )
  {
LABEL_25:
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(BusInSegment + 24), 0LL, 0x20u);
    if ( !v9 )
      return v9;
    v6 = a3;
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int64, _DWORD *, __int64))PcipSavedTranslateBusAddress)(
             a1,
             a2,
             v6,
             a4,
             a5);
  }
  switch ( *a4 )
  {
    case 0:
      goto LABEL_31;
    case 1:
LABEL_16:
      v15 = *(_QWORD *)(BusInSegment + 592);
      goto LABEL_17;
    case 2:
      goto LABEL_31;
    case 3:
      goto LABEL_16;
    case 4:
    case 6:
LABEL_31:
      v15 = *(_QWORD *)(BusInSegment + 584);
LABEL_17:
      if ( v15 )
      {
        KeEnterCriticalRegion();
        KeWaitForSingleObject(*(PVOID *)(v15 + 8), Executive, 0, 0, 0LL);
        RtlGetFirstRange(*(PRTL_RANGE_LIST *)(v15 + 40), &Iterator, &Range);
        while ( Range && v6 >= Range->Start )
        {
          if ( (Range->Start >= v6 || Range->End >= v6) && !Range->Owner )
          {
            v9 = 0;
            break;
          }
          RtlGetNextRange(&Iterator, &Range, 1u);
        }
        KeSetEvent(*(PRKEVENT *)(v15 + 8), 0, 0);
        KeLeaveCriticalRegion();
        goto LABEL_25;
      }
      break;
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(BusInSegment + 24), 0LL, 0x20u);
  return 0;
}
