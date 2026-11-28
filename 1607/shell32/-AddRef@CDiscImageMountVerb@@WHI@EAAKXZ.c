/*
 * XREFs of ?AddRef@CDiscImageMountVerb@@WHI@EAAKXZ @ 0x1801B8D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CDiscImageMountVerb::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 120));
}
