/*
 * XREFs of ?QueryInterface@CDynamicStorage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180331290
 * Callers:
 *     ?QueryInterface@CDynamicStorage@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118890 (-QueryInterface@CDynamicStorage@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDynamicStorage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801188A0 (-QueryInterface@CDynamicStorage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDynamicStorage::QueryInterface(CDynamicStorage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180500C50, a2, a3);
}
