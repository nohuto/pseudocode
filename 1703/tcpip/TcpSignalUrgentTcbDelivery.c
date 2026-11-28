/*
 * XREFs of TcpSignalUrgentTcbDelivery @ 0x1C0123478
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpSignalUrgentTcbDelivery(PKSPIN_LOCK SpinLock)
{
  void (__fastcall **v2)(KSPIN_LOCK, int *); // rax
  KSPIN_LOCK v3; // rcx
  int v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  v4 = 0;
  v5 = 0LL;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  v2 = (void (__fastcall **)(KSPIN_LOCK, int *))SpinLock[11];
  v3 = SpinLock[12];
  v4 = 1073741840;
  (*v2)(v3, &v4);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
}
