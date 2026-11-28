/*
 * XREFs of ?AddRef@CExtractIcon@@WBI@EAAKXZ @ 0x180115130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractIcon::AddRef(__int64 a1)
{
  return CRegistryChangeListener::AddRef((CRegistryChangeListener *)(a1 - 24));
}
