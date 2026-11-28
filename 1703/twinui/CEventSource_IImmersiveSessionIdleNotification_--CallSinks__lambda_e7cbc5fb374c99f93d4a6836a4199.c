/*
 * XREFs of CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_e7cbc5fb374c99f93d4a6836a4199ad4__const_____ptr64_ @ 0x180014D4C
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x18003E34C (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 * Callees:
 *     SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___::OnIdleStateChanged @ 0x180014E00 (SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___--OnIdleStateChanged.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D380 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@D.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_e7cbc5fb374c99f93d4a6836a4199ad4__const_____ptr64_(
        void (__fastcall *pData)(IImmersiveSessionIdleNotification *, const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l8::<lambda_e7cbc5fb374c99f93d4a6836a4199ad4> *),
        const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l8::<lambda_e7cbc5fb374c99f93d4a6836a4199ad4> *pfn,
        __int64 a3)
{
  unsigned __int64 i; // rdi
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v6; // rbx
  HRESULT (__fastcall *GetView)(IAppLayoutAnimationData *, IApplicationView **); // rax
  unsigned int (__fastcall *Release)(IUnknown *); // rax

  for ( i = 0LL; i < *((_QWORD *)pData + 1); ++i )
  {
    v6 = *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)(*(_QWORD *)pData + 8 * i);
    if ( v6 )
    {
      ((void (__fastcall *)(_QWORD, const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l8::<lambda_e7cbc5fb374c99f93d4a6836a4199ad4> *))v6->AddRef)(
        *(_QWORD *)(*(_QWORD *)pData + 8 * i),
        pfn);
      GetView = v6->GetView;
      if ( (char *)GetView == (char *)SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___::OnIdleStateChanged )
        SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___::OnIdleStateChanged((int)v6);
      else
        GetView(v6, (IApplicationView **)*(unsigned __int8 *)(*(_QWORD *)a3 + 88LL));
      Release = v6->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
      else
        Release(v6);
    }
  }
}
