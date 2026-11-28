/*
 * XREFs of ?QueryInterface@CStaticSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042E340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStaticSource::QueryInterface(CStaticSource *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18069A290, a2, a3);
}
