/*
 * XREFs of ?QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BDC0
 * Callers:
 *     ?QueryInterface@CControlPanelCategoryModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801126E0 (-QueryInterface@CControlPanelCategoryModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoPane@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801126F0 (-QueryInterface@CInfoPane@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoPane@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112700 (-QueryInterface@CInfoPane@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
