/*
 * XREFs of ?QueryInterface@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
           (Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)(a1 - 112),
           a2,
           a3);
}
