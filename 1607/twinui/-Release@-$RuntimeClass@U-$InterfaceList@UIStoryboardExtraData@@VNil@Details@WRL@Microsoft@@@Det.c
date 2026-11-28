/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AE930
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x18000EC70 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@CDCom.c)
 *     ?OnStoryboardStatusChanged@?$CAnimationCallbackHandler@V_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@V_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@@DCompThumbnailHelpers@@UEAAJPEAUIUIAnimationStoryboard2@@W4__MIDL___MIDL_itf_UIAnimation_0000_0002_0001@@1@Z @ 0x180013520 (-OnStoryboardStatusChanged@-$CAnimationCallbackHandler@V_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A8730 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800A9484 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AEE24 (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_GRemoteAppImmersiveIconBroker@@UEAAPEAXI@Z @ 0x1800A58B0 (--_GRemoteAppImmersiveIconBroker@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  RemoteAppImmersiveIconBroker *v3; // r10
  RemoteAppImmersiveIconBroker *(__fastcall *v4)(RemoteAppImmersiveIconBroker *, char); // rax

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(RemoteAppImmersiveIconBroker *(__fastcall **)(RemoteAppImmersiveIconBroker *, char))(*(_QWORD *)v3 + 56LL);
      if ( v4 == RemoteAppImmersiveIconBroker::`scalar deleting destructor' )
        RemoteAppImmersiveIconBroker::`scalar deleting destructor'(v3, v2 + 1);
      else
        v4(v3, v2 + 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
