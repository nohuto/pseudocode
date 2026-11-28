/*
 * XREFs of sub_1C00038E4 @ 0x1C00038E4
 * Callers:
 *     sub_1C0002F20 @ 0x1C0002F20 (sub_1C0002F20.c)
 * Callees:
 *     sub_1C0001300 @ 0x1C0001300 (sub_1C0001300.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

void __fastcall sub_1C00038E4(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KIRQL v3; // al
  KSPIN_LOCK *v4; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  v4 = (KSPIN_LOCK *)(v1 + 2336);
  if ( *(_DWORD *)(v1 + 1336) == 2 )
  {
    *(_DWORD *)(v1 + 1336) = 5;
    KeReleaseSpinLock(v4, v3);
    KeCancelTimer((PKTIMER)(v1 + 2472));
    sub_1C0001300(a1);
  }
  else
  {
    KeReleaseSpinLock(v4, v3);
  }
}
