/*
 * XREFs of ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@UEAAKXZ @ 0x1802B4DC0
 * Callers:
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W7EAAKXZ @ 0x1801DC7B0 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WBA@EAAKXZ @ 0x1801DC7C0 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WBA@EAAKXZ.c)
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDA@EAAKXZ @ 0x1801DC7D0 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDA@EAAKXZ.c)
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WFA@EAAKXZ @ 0x1801DC7E0 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WFA@EAAKXZ.c)
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WHA@EAAKXZ @ 0x1801DC7F0 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WHA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::Release(
        __int64 this,
        volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
