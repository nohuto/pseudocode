/*
 * XREFs of ?QueryInterface@CStaticSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18044E2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStaticSource::QueryInterface(CStaticSource *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805DA240, a2, a3);
}
