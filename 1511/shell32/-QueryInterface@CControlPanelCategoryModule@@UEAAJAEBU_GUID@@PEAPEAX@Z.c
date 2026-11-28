/*
 * XREFs of ?QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180014250
 * Callers:
 *     ?QueryInterface@CControlPanelCategoryModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175550 (-QueryInterface@CControlPanelCategoryModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoPane@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175560 (-QueryInterface@CInfoPane@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoPane@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175570 (-QueryInterface@CInfoPane@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
