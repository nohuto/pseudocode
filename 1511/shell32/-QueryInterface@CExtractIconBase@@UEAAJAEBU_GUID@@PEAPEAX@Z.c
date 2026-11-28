/*
 * XREFs of ?QueryInterface@CExtractIconBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18021EE00
 * Callers:
 *     ?QueryInterface@CExtractIconBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801775C0 (-QueryInterface@CExtractIconBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIconBase::QueryInterface(CExtractIconBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180603640, a2, a3);
}
