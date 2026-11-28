/*
 * XREFs of sub_1C001DE48 @ 0x1C001DE48
 * Callers:
 *     sub_1C00076A0 @ 0x1C00076A0 (sub_1C00076A0.c)
 *     sub_1C001D608 @ 0x1C001D608 (sub_1C001D608.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C001DE48(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  *(_DWORD *)(v1 + 520) = -1;
  *(_DWORD *)(v1 + 524) = -1;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 512));
  *(_QWORD *)(v1 + 536) = v1 + 528;
  *(_QWORD *)(v1 + 528) = v1 + 528;
  KeInitializeEvent((PRKEVENT)(v1 + 664), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(v1 + 744), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(v1 + 776), NotificationEvent, 1u);
  return 0LL;
}
