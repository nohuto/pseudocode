/*
 * XREFs of ??$?0V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@?$CTaskWrapper@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@Z @ 0x1802FFF28
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@ComTaskPool@Internal@Windows@@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@Z @ 0x18030005C (--$Make@V-$CTaskWrapper@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180300490 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para_ea_180300490.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_>::CTaskWrapper<_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_>(
        __int64 a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (_QWORD *)(a1 + 16) != a2 )
  {
    *(_QWORD *)(a1 + 16) = *a2;
    *a2 = 0LL;
  }
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = &DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
  return a1;
}
