/*
 * XREFs of ?QueryInterface@CPrintersBindInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180018C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPrintersBindInfo::QueryInterface(CPrintersBindInfo *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804EB698, a2, a3);
}
