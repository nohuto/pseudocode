/*
 * XREFs of ?SetPosition@CFrameApplicationPresentation@@UEAAJPEAUIApplicationViewPosition@@@Z @ 0x1800BBC90
 * Callers:
 *     ?_UpdateApplication@CImmersiveApp@@AEAA?AW4UPDATE_APP_RESULT@1@PEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z @ 0x180095FE4 (-_UpdateApplication@CImmersiveApp@@AEAA-AW4UPDATE_APP_RESULT@1@PEAUIApplicationViewPosition@@QEB.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_AddTaskToQueue@V_lambda_75ecb61212cbd325c11a4ad813499630_@@@CFrameApplicationPresentation@@AEAAJV_lambda_75ecb61212cbd325c11a4ad813499630_@@@Z @ 0x1800BAB8C (--$_AddTaskToQueue@V_lambda_75ecb61212cbd325c11a4ad813499630_@@@CFrameApplicationPresentation@@A.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFrameApplicationPresentation::SetPosition(
        CFrameApplicationPresentation *this,
        struct IApplicationViewPosition *a2)
{
  __int64 v5[4]; // [rsp+28h] [rbp-20h] BYREF
  struct IApplicationViewPosition *v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+58h] [rbp+10h]

  v6 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v6);
  v7 = v5;
  v5[0] = (__int64)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v5);
  v5[1] = (__int64)this;
  CFrameApplicationPresentation::_AddTaskToQueue<_lambda_75ecb61212cbd325c11a4ad813499630_>(this, v5);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v6);
  return 0LL;
}
