/*
 * XREFs of sub_1C00043C8 @ 0x1C00043C8
 * Callers:
 *     CompletionFunction @ 0x1C0001BB0 (CompletionFunction.c)
 *     sub_1C00414CC @ 0x1C00414CC (sub_1C00414CC.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

void __fastcall sub_1C00043C8(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KIRQL v2; // al
  KSPIN_LOCK *v3; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  v3 = (KSPIN_LOCK *)(v1 + 2336);
  if ( *(_DWORD *)(v1 + 1336) == 5 )
  {
    *(_DWORD *)(v1 + 1336) = 2;
    KeReleaseSpinLock(v3, v2);
    KeSetCoalescableTimer((PKTIMER)(v1 + 2472), (LARGE_INTEGER)-10000000LL, 0x3E8u, 0x3E8u, (PKDPC)(v1 + 2344));
  }
  else
  {
    KeReleaseSpinLock(v3, v2);
  }
}
