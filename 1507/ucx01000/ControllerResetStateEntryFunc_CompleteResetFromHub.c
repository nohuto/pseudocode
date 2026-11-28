/*
 * XREFs of ControllerResetStateEntryFunc_CompleteResetFromHub @ 0x1C0012AA0
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_CompleteAsyncReset @ 0x1C0006ED4 (RootHub_CompleteAsyncReset.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_CompleteResetFromHub(__int64 a1)
{
  RootHub_CompleteAsyncReset(*(_QWORD *)(a1 + 256), 0);
  return 3957588034LL;
}
