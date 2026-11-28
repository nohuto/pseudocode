/*
 * XREFs of HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1C001701C
 * Callers:
 *     HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove @ 0x1C0018C00 (HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002FC0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     DequeuePowerDelayedIrp @ 0x1C0007CE0 (DequeuePowerDelayedIrp.c)
 */

__int64 __fastcall HidpFdoSetIoStateToFailAndFlushSentIo(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  unsigned int v4; // esi
  _IRP *v5; // rax
  int v6; // edi

  v1 = (KSPIN_LOCK *)(a1 + 312);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  *(_DWORD *)(a1 + 1640) = 0;
  if ( *(_DWORD *)(a1 + 1732) )
  {
    v4 = 2009;
    *(_BYTE *)(a1 + 1644) = 1;
  }
  else
  {
    v4 = 2013;
  }
  KeReleaseSpinLock(v1, v3);
  while ( 1 )
  {
    v5 = (_IRP *)DequeuePowerDelayedIrp(a1);
    v6 = (int)v5;
    if ( !v5 )
      break;
    v5->IoStatus.Status = -1073741810;
    IofCompleteRequest(v5, 0);
    HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8, v6);
  }
  return v4;
}
