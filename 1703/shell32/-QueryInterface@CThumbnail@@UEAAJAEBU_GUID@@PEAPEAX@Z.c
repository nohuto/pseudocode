/*
 * XREFs of ?QueryInterface@CThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802906E0
 * Callers:
 *     ?QueryInterface@CThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115B90 (-QueryInterface@CThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CThumbnail::QueryInterface(CThumbnail *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805009C0, a2, a3);
}
