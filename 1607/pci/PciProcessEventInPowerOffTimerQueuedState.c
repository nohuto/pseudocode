/*
 * XREFs of PciProcessEventInPowerOffTimerQueuedState @ 0x1C0001684
 * Callers:
 *     PciProcessHotPlugEvent @ 0x1C0015544 (PciProcessHotPlugEvent.c)
 * Callees:
 *     PciAddCommandToAction @ 0x1C0001A34 (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C0001A64 (PciCreateHotPlugAction.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PciProcessEventInPowerOffTimerQueuedState(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // r11d

  *a3 = 0LL;
  if ( *(_DWORD *)(a2 + 16) == 12
    && (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), (__int64)a3) >= 0 )
  {
    v5 = *a3;
    *(_DWORD *)(v5 + 32) = 2;
    PciAddCommandToAction(v5, 2LL, 0LL);
    if ( (*(_DWORD *)(a1 + 200) & 1) != 0 && *(_QWORD *)(a1 + 24) != v6 )
      PciAddCommandToAction(*a3, (unsigned int)(v7 + 9), v6);
    *(_DWORD *)(a1 + 8) = ((unsigned __int8)*(_DWORD *)(a1 + 200) & (unsigned __int8)v7) == 0
                       && (!*(_BYTE *)(a1 + 210)
                        || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 184LL))(a1));
    *(_DWORD *)(a1 + 200) = 0;
  }
}
