/*
 * XREFs of ?QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800156F0
 * Callers:
 *     ?QueryInterface@CControlPanelCategoryModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2610 (-QueryInterface@CControlPanelCategoryModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2620 (-QueryInterface@CControlPanelCategoryModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2630 (-QueryInterface@CControlPanelCategoryModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CControlPanelCategoryModule::QueryInterface(
        CControlPanelCategoryModule *this,
        struct _GUID *a2,
        void **a3)
{
  return CFrameModule::QueryInterface(this, a2, a3);
}
