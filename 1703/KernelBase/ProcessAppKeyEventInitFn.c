/*
 * XREFs of ProcessAppKeyEventInitFn @ 0x1800C5DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ProcessAppKeyEventInitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  g_ProcessAppKeyEvent = 0LL;
  dword_18021A8F4 = 0;
  return NtCreateEvent(&g_ProcessAppKeyEvent, 0x1F0003u, 0LL, NotificationEvent, 0) >= 0;
}
