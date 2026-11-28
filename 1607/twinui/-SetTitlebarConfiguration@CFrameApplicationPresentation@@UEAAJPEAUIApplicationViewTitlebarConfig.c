/*
 * XREFs of ?SetTitlebarConfiguration@CFrameApplicationPresentation@@UEAAJPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800BA7C0
 * Callers:
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z @ 0x180097CA0 (-SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPD.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_AddTaskToQueue@V_lambda_fabf64ac57126d8e8520fba41ac70454_@@@CFrameApplicationPresentation@@AEAAJV_lambda_fabf64ac57126d8e8520fba41ac70454_@@@Z @ 0x1800BAAA4 (--$_AddTaskToQueue@V_lambda_fabf64ac57126d8e8520fba41ac70454_@@@CFrameApplicationPresentation@@A.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F634 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFrameApplicationPresentation::SetTitlebarConfiguration(
        CFrameApplicationPresentation *this,
        struct IApplicationViewTitlebarConfiguration *a2)
{
  struct IApplicationViewTitlebarConfiguration *v2; // rbx
  __int64 v5[4]; // [rsp+28h] [rbp-20h] BYREF
  struct IApplicationViewTitlebarConfiguration *v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+58h] [rbp+10h]

  v2 = a2;
  v6 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v6);
  v7 = v5;
  v5[0] = (__int64)v2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v5);
  v5[1] = (__int64)this;
  LODWORD(v2) = CFrameApplicationPresentation::_AddTaskToQueue<_lambda_fabf64ac57126d8e8520fba41ac70454_>(this, v5);
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v6);
  return (unsigned int)v2;
}
