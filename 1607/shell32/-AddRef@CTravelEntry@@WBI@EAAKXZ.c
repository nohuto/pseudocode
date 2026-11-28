/*
 * XREFs of ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x1801B6420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CTravelEntry::AddRef(__int64 a1)
{
  return CFilterControl::AddRef((CFilterControl *)(a1 - 24));
}
