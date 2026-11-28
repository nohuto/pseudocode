/*
 * XREFs of ?QueryInterface@CFormatEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F11A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFormatEngine::QueryInterface(CFormatEngine *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804FF350, a2, a3);
}
