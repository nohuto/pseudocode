/*
 * XREFs of sub_1C000732C @ 0x1C000732C
 * Callers:
 *     sub_1C00076A0 @ 0x1C00076A0 (sub_1C00076A0.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

void __fastcall sub_1C000732C(_QWORD *DeferredContext)
{
  ULONG_PTR v1; // rdi

  v1 = DeferredContext[8];
  sub_1C0014520(v1);
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 2336));
  KeInitializeTimer((PKTIMER)(v1 + 2472));
  KeInitializeDpc((PRKDPC)(v1 + 2344), (PKDEFERRED_ROUTINE)DeferredRoutine, DeferredContext);
  KeInitializeDpc((PRKDPC)(v1 + 2408), (PKDEFERRED_ROUTINE)DeferredRoutine, DeferredContext);
  *(_DWORD *)(v1 + 1336) = 1;
}
