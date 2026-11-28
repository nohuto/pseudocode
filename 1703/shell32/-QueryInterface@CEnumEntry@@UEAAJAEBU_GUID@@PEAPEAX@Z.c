/*
 * XREFs of ?QueryInterface@CEnumEntry@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803180D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumEntry::QueryInterface(CEnumEntry *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18052AB50, a2, a3);
}
