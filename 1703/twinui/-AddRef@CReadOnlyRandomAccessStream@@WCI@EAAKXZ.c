/*
 * XREFs of ?AddRef@CReadOnlyRandomAccessStream@@WCI@EAAKXZ @ 0x180139980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CReadOnlyRandomAccessStream::AddRef(__int64 a1)
{
  return CPlayToTarget::AddRef((CReadOnlyRandomAccessStream *)(a1 - 40));
}
