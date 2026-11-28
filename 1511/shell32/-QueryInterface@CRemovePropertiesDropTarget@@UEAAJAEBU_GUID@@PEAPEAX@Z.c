/*
 * XREFs of ?QueryInterface@CRemovePropertiesDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A5E70
 * Callers:
 *     ?QueryInterface@CRemovePropertiesDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C720 (-QueryInterface@CRemovePropertiesDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemovePropertiesDropTarget::QueryInterface(
        CRemovePropertiesDropTarget *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806234B0, a2, a3);
}
