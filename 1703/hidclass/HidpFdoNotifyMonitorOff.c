/*
 * XREFs of HidpFdoNotifyMonitorOff @ 0x1C0017BDC
 * Callers:
 *     HidpConnectedStandbyCallback @ 0x1C00168D0 (HidpConnectedStandbyCallback.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0005BB0 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoNotifyMonitorOff(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  int v6; // r8d
  KIRQL v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1688);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1688));
  v6 = 0;
  v7 = v5;
  if ( a2 == 1 )
    v6 = 128;
  *(_DWORD *)(a1 + 1672) = *(_DWORD *)(a1 + 1672) & 0xFFFFFF7F | v6;
  HidFdoRunTimePolicyEngine(a1, &v7);
  KeReleaseSpinLock(v2, v7);
}
