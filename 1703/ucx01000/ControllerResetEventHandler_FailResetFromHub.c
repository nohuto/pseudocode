/*
 * XREFs of ControllerResetEventHandler_FailResetFromHub @ 0x1C00136B0
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_CompleteAsyncReset @ 0x1C0006FD8 (RootHub_CompleteAsyncReset.c)
 */

__int64 __fastcall ControllerResetEventHandler_FailResetFromHub(__int64 a1)
{
  RootHub_CompleteAsyncReset(*(_QWORD *)(a1 + 304), -1073741810);
  return 0LL;
}
