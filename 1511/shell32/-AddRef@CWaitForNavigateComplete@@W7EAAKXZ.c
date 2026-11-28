/*
 * XREFs of ?AddRef@CWaitForNavigateComplete@@W7EAAKXZ @ 0x18017C8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWaitForNavigateComplete::AddRef(__int64 a1)
{
  return CUnmappedXmlAttrib::GetXmlMappingType(a1 - 8);
}
