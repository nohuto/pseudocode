/*
 * XREFs of ?QueryInterface@CSFStorageEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FADF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSFStorageEnum::QueryInterface(CSFStorageEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18052D1C0, a2, a3);
}
