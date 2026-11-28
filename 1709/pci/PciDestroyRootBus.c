/*
 * XREFs of PciDestroyRootBus @ 0x1C001BB4C
 * Callers:
 *     PciBus_Remove @ 0x1C0011A20 (PciBus_Remove.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     ExpressDestroyRootComplex @ 0x1C0053C64 (ExpressDestroyRootComplex.c)
 */

void __fastcall PciDestroyRootBus(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx
  __int64 v4; // rcx
  _QWORD *v5; // rdi
  void (__fastcall *v6)(_QWORD); // rax

  v2 = *(_QWORD *)(a1 + 88);
  if ( *(_QWORD *)(v2 + 1248) )
  {
    KeSetEvent((PRKEVENT)(v2 + 1432), 0, 0);
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(a1 + 88) + 1248LL), Executive, 0, 0, 0LL);
    ObfDereferenceObject(*(PVOID *)(*(_QWORD *)(a1 + 88) + 1248LL));
  }
  v3 = *(void **)(*(_QWORD *)(a1 + 88) + 24LL);
  if ( v3 )
    ExpressDestroyRootComplex(v3);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
  if ( v4 && (PciSystemWideHackFlags & 8) == 0 )
    RtlClearBits(
      (PRTL_BITMAP)(v4 + 40),
      (unsigned __int8)*(_DWORD *)(a1 + 244),
      (unsigned __int8)*(_DWORD *)(a1 + 248) - (unsigned __int8)*(_DWORD *)(a1 + 244) + 1);
  v5 = *(_QWORD **)(*(_QWORD *)(a1 + 88) + 32LL);
  v6 = (void (__fastcall *)(_QWORD))v5[3];
  if ( v6 )
    v6(v5[1]);
  ExFreePoolWithTag(v5, 0x42696350u);
  ExFreePoolWithTag(*(PVOID *)(a1 + 88), 0x42696350u);
  *(_QWORD *)(a1 + 88) = 0LL;
}
