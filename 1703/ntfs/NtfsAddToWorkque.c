/*
 * XREFs of NtfsAddToWorkque @ 0x1C0050B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsAddToWorkque(__int64 Context1, _IRP *Context2)
{
  NtfsAddToWorkqueInternal(Context1, Context2, 1, 1);
}
