/*
 * XREFs of PciDestroyRootBus @ 0x1C00198CC
 * Callers:
 *     PciBus_Remove @ 0x1C0010700 (PciBus_Remove.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     ExpressDestroyRootComplex @ 0x1C0051A7C (ExpressDestroyRootComplex.c)
 */

void __fastcall PciDestroyRootBus(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  _QWORD *v4; // rdi
  void (__fastcall *v5)(_QWORD); // rax

  v2 = *(_QWORD *)(a1 + 88);
  if ( *(_QWORD *)(v2 + 1216) )
  {
    KeSetEvent((PRKEVENT)(v2 + 1400), 0, 0);
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(a1 + 88) + 1216LL), Executive, 0, 0, 0LL);
    ObfDereferenceObject(*(PVOID *)(*(_QWORD *)(a1 + 88) + 1216LL));
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 88) + 24LL) )
    ExpressDestroyRootComplex();
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
  if ( v3 && (PciSystemWideHackFlags & 8) == 0 )
    RtlClearBits(
      (PRTL_BITMAP)(v3 + 40),
      (unsigned __int8)*(_DWORD *)(a1 + 244),
      (unsigned __int8)*(_DWORD *)(a1 + 248) - (unsigned __int8)*(_DWORD *)(a1 + 244) + 1);
  v4 = *(_QWORD **)(*(_QWORD *)(a1 + 88) + 32LL);
  v5 = (void (__fastcall *)(_QWORD))v4[3];
  if ( v5 )
    v5(v4[1]);
  ExFreePoolWithTag(v4, 0x42696350u);
  ExFreePoolWithTag(*(PVOID *)(a1 + 88), 0x42696350u);
  *(_QWORD *)(a1 + 88) = 0LL;
}
