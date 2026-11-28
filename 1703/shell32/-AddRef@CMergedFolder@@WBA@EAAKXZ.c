/*
 * XREFs of ?AddRef@CMergedFolder@@WBA@EAAKXZ @ 0x180118480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 16));
}
