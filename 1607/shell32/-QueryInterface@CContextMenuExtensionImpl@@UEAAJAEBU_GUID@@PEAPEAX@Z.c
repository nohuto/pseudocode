/*
 * XREFs of ?QueryInterface@CContextMenuExtensionImpl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802AFAE0
 * Callers:
 *     ?QueryInterface@CContextMenuExtensionImpl@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B3CF0 (-QueryInterface@CContextMenuExtensionImpl@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuExtensionImpl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B3D00 (-QueryInterface@CContextMenuExtensionImpl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContextMenuExtensionImpl::QueryInterface(
        CContextMenuExtensionImpl *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805AFF60, a2, a3);
}
