/*
 * XREFs of ?QueryInterface@CRemovePropertiesDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802CDE20
 * Callers:
 *     ?QueryInterface@CRemovePropertiesDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801172B0 (-QueryInterface@CRemovePropertiesDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemovePropertiesDropTarget::QueryInterface(
        CRemovePropertiesDropTarget *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180500380, a2, a3);
}
