/*
 * XREFs of HidpRemoveCollectionPDO @ 0x1C002C45C
 * Callers:
 *     HidpPdoPnp @ 0x1C0026130 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qdq @ 0x1C00071B4 (WPP_RECORDER_SF_qdq.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 *     CompleteAllPendingReadsForCollection @ 0x1C000FA54 (CompleteAllPendingReadsForCollection.c)
 *     HidpFreePowerEventIrp @ 0x1C000FBCC (HidpFreePowerEventIrp.c)
 *     StopPollingLoop @ 0x1C0015558 (StopPollingLoop.c)
 */

__int64 __fastcall HidpRemoveCollectionPDO(__int64 a1, __int64 a2)
{
  void (__fastcall *v2)(_QWORD, __int64); // rax
  __int64 v3; // rbx
  _IRP *v5; // rcx
  PVOID v6; // rcx
  _UNICODE_STRING **v7; // r8
  __int64 v8; // rax
  __int64 v9; // rsi
  _UNICODE_STRING *v10; // rcx

  v2 = *(void (__fastcall **)(_QWORD, __int64))(a2 + 120);
  v3 = a2;
  *(_DWORD *)(a2 + 4) = 1;
  if ( v2 && v2 != MmBadPointer )
    v2(*(_QWORD *)(a2 + 128), 2LL);
  if ( !*(_BYTE *)(v3 + 256) && *(int *)(a1 + 272) > 1 && *(int *)(a1 + 268) > 1 )
    IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(v3 + 48), 2u);
  v5 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(v3 + 96), 0LL);
  if ( v5 )
    IoCancelIrp(v5);
  v6 = *(PVOID *)(a1 + 80);
  v7 = (_UNICODE_STRING **)MmBadPointer;
  if ( v6 && v6 != MmBadPointer )
  {
    v8 = *(unsigned int *)(v3 + 12);
    v9 = (__int64)v6 + 336 * v8;
    if ( *(_BYTE *)(v9 + 252) )
      StopPollingLoop((__int64)v6 + 336 * v8, 1);
    CompleteAllPendingReadsForCollection((_QWORD *)a1, v9);
    HidpFreePowerEventIrp(v9);
    v7 = (_UNICODE_STRING **)MmBadPointer;
  }
  if ( !*(_BYTE *)(a1 + 516) )
  {
    v10 = *(_UNICODE_STRING **)(v3 + 56);
    if ( v10 && v10 != *v7 )
    {
      RtlFreeUnicodeString(v10);
      ExFreePoolWithTag(*(PVOID *)(v3 + 56), 0);
      v7 = (_UNICODE_STRING **)MmBadPointer;
      *(_QWORD *)(v3 + 56) = MmBadPointer;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL * *(unsigned int *)(v3 + 12)) = *v7;
    ObfDereferenceObject(*(PVOID *)(v3 + 48));
    IoDeleteDevice(*(PDEVICE_OBJECT *)(v3 + 48));
  }
  LOBYTE(a2) = 4;
  return WPP_RECORDER_SF_qdq(
           *(_QWORD *)(a1 + 592),
           a2,
           2,
           38,
           (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
           *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
           *(_DWORD *)(v3 + 8),
           *(_QWORD *)(v3 + 48));
}
