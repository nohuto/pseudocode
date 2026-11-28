/*
 * XREFs of HidpIdleNotificationCallback @ 0x1C00179D0
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C00078CC (HIDSM_AddEvent.c)
 *     HidpWaitForSignal @ 0x1C00081F4 (HidpWaitForSignal.c)
 */

NTSTATUS __fastcall HidpIdleNotificationCallback(__int64 a1)
{
  _QWORD *v1; // rbx
  void *v2; // rdi

  v1 = (_QWORD *)(a1 + 32);
  v2 = (void *)(a1 + 400);
  KeClearEvent((PRKEVENT)(a1 + 400));
  HIDSM_AddEvent(v1 + 79, 2010);
  return HidpWaitForSignal(v2, "Surprise Remove", v1);
}
