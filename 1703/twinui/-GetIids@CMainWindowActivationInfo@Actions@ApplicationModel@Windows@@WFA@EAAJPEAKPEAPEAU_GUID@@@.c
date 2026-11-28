/*
 * XREFs of ?GetIids@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180129DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::GetIids(
           (Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)(a1 - 80),
           a2,
           a3);
}
