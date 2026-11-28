/*
 * XREFs of ?QueryInterface@CConnectionPointEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804FACC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CConnectionPointEnum::QueryInterface(CConnectionPointEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805DB5A0, a2, a3);
}
