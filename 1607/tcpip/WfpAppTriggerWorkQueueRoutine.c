/*
 * XREFs of WfpAppTriggerWorkQueueRoutine @ 0x1C014AC00
 * Callers:
 *     <none>
 * Callees:
 *     WfpAppTriggerPerformUpcall @ 0x1C014AAF8 (WfpAppTriggerPerformUpcall.c)
 */

LONG __fastcall WfpAppTriggerWorkQueueRoutine(_QWORD *a1)
{
  _DWORD *v2; // rcx
  LONG result; // eax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    result = WfpAppTriggerPerformUpcall(v2);
  }
  while ( a1 );
  return result;
}
