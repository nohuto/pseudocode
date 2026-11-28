/*
 * XREFs of HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1C00132F8
 * Callers:
 *     HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove @ 0x1C0014A80 (HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove.c)
 * Callees:
 *     DequeuePowerDelayedIrp @ 0x1C0005FE8 (DequeuePowerDelayedIrp.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0014050 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall HidpFdoSetIoStateToFailAndFlushSentIo(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  unsigned int v4; // edi
  _IRP *v5; // rax

  v1 = (KSPIN_LOCK *)(a1 + 312);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  *(_DWORD *)(a1 + 1624) = 0;
  if ( *(_DWORD *)(a1 + 1716) )
  {
    v4 = 2009;
    *(_BYTE *)(a1 + 1628) = 1;
  }
  else
  {
    v4 = 2013;
  }
  KeReleaseSpinLock(v1, v3);
  while ( 1 )
  {
    v5 = (_IRP *)DequeuePowerDelayedIrp(a1);
    if ( !v5 )
      break;
    v5->IoStatus.Status = -1073741810;
    IofCompleteRequest(v5, 0);
    HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8LL);
  }
  return v4;
}
