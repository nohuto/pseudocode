/*
 * XREFs of ExpressBridgeSimulateHotPlugInterrupt @ 0x1C0001850
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C0001C18 (ExpressBridgeHotPlugInterruptRoutine.c)
 */

BOOLEAN __fastcall ExpressBridgeSimulateHotPlugInterrupt(_QWORD *SynchronizeContext)
{
  _QWORD **v1; // rbx
  char v3; // [rsp+40h] [rbp+8h] BYREF
  char v4; // [rsp+48h] [rbp+10h] BYREF

  v1 = (_QWORD **)*SynchronizeContext;
  ExpressBridgeHotPlugInterruptRoutine(
    *SynchronizeContext,
    SynchronizeContext[1],
    SynchronizeContext[2],
    (unsigned int)&v4,
    (__int64)&v3);
  if ( v3 )
    KeInsertQueueDpc((PRKDPC)(*(_QWORD *)(*v1[1] + 216LL) + 200LL), 0LL, v1);
  return 1;
}
