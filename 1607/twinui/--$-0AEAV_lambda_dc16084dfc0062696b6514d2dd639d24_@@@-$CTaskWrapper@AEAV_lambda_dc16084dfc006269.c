/*
 * XREFs of ??$?0AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@?$CTaskWrapper@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@ComTaskPool@Internal@Windows@@QEAA@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@Z @ 0x1803550B8
 * Callers:
 *     ??$Make@V?$CTaskWrapper@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@Z @ 0x18035512C (--$Make@V-$CTaskWrapper@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@ComTaskPool@Internal@Win.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIMessageProxyReconnectAdapter@@U?$InterfaceList@UIMessageProxyListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042580C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIMessageProxyReconnectAdapter@@U-$InterfaceList.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_dc16084dfc0062696b6514d2dd639d24_ &>::CTaskWrapper<_lambda_dc16084dfc0062696b6514d2dd639d24_ &>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_dc16084dfc0062696b6514d2dd639d24_ &>::`vftable';
  v4 = *a2;
  *(_QWORD *)(a1 + 16) = *a2;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMessageProxyReconnectAdapter,Microsoft::WRL::Details::InterfaceList<IMessageProxyListener,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v4);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 1);
  *(_QWORD *)(a1 + 40) = a2[3];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 40));
  *(_QWORD *)(a1 + 48) = a2[4];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 48));
  *(_DWORD *)(a1 + 56) = *((_DWORD *)a2 + 10);
  return a1;
}
