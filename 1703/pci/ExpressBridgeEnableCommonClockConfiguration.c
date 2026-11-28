/*
 * XREFs of ExpressBridgeEnableCommonClockConfiguration @ 0x1C003CBD8
 * Callers:
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x1C003C6E0 (ExpressBridgeProcessLinkForPowerManagement.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciReadSlotConfig @ 0x1C0006F90 (PciReadSlotConfig.c)
 *     ExpressBridgeRetrainLink @ 0x1C0007068 (ExpressBridgeRetrainLink.c)
 *     PciWriteSlotConfig @ 0x1C0007170 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressBridgeEnableCommonClockConfiguration(__int64 a1, _WORD *a2)
{
  struct _KEVENT *v4; // rdi
  struct _KEVENT *v5; // rsi
  _LIST_ENTRY *i; // rdi
  _LIST_ENTRY *Blink; // rax
  _LIST_ENTRY *v8; // rdx
  _WORD *p_Blink; // rdx

  v4 = **(struct _KEVENT ***)(a1 + 8);
  KeEnterCriticalRegion();
  v5 = v4 + 5;
  KeWaitForSingleObject(&v4[5], Executive, 0, 0, 0LL);
  if ( *(_QWORD *)a2 && (a2[8] & 0x1000) != 0 && (*(_WORD *)(*(_QWORD *)a2 + 16LL) & 0x1000) != 0 )
  {
    a2[4] |= 0x40u;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (__int64)(a2 + 4),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2);
    for ( i = v4[4].Header.WaitListHead.Flink; i; i = i[5].Blink )
    {
      Blink = i[8].Blink;
      if ( !Blink )
        goto LABEL_10;
      v8 = Blink[4].Blink;
      if ( !v8 )
        goto LABEL_10;
      p_Blink = &v8->Blink;
      *p_Blink |= 0x40u;
      PciWriteDeviceConfig((__int64)i[8].Blink->Blink, (__int64)p_Blink, LOBYTE(i[8].Blink->Blink[3].Blink) + 16, 2);
    }
    KeSetEvent(v5, 0, 0);
    KeLeaveCriticalRegion();
    ExpressBridgeRetrainLink(a1);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a2 + 6,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 12,
      4u);
    return 0LL;
  }
  else
  {
LABEL_10:
    KeSetEvent(v5, 0, 0);
    KeLeaveCriticalRegion();
    return 3221225659LL;
  }
}
