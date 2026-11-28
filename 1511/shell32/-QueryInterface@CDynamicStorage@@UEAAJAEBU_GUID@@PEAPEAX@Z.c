/*
 * XREFs of ?QueryInterface@CDynamicStorage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C60D0
 * Callers:
 *     ?QueryInterface@CDynamicStorage@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017DBC0 (-QueryInterface@CDynamicStorage@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDynamicStorage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017DBD0 (-QueryInterface@CDynamicStorage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDynamicStorage::QueryInterface(CDynamicStorage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180623AC0, a2, a3);
}
