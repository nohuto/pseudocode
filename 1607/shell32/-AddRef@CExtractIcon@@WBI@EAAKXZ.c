/*
 * XREFs of ?AddRef@CExtractIcon@@WBI@EAAKXZ @ 0x1801B58B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CExtractIcon::AddRef(__int64 a1)
{
  return CRegistryChangeListener::AddRef((CRegistryChangeListener *)(a1 - 24));
}
