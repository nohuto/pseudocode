/*
 * XREFs of ?AddRef@CFolderItems@@W7EAAKXZ @ 0x180119340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItems::AddRef(__int64 a1)
{
  return CRatingsControl::AddRef((CRatingsControl *)(a1 - 8));
}
