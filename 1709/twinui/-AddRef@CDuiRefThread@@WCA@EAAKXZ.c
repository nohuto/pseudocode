/*
 * XREFs of ?AddRef@CDuiRefThread@@WCA@EAAKXZ @ 0x18010B870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDuiRefThread::AddRef(__int64 a1)
{
  return CRefThread::AddRef((CRefThread *)(a1 - 32));
}
