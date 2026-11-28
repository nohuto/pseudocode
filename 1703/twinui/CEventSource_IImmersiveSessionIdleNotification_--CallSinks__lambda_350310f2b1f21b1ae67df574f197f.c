/*
 * XREFs of CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_350310f2b1f21b1ae67df574f197fbc6__const_____ptr64_ @ 0x18003E614
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x18003E34C (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D380 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18007C700 (-OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_350310f2b1f21b1ae67df574f197fbc6__const_____ptr64_(
        void (__fastcall *pData)(IImmersiveSessionIdleNotification *, const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l2::<lambda_350310f2b1f21b1ae67df574f197fbc6> *),
        const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l2::<lambda_350310f2b1f21b1ae67df574f197fbc6> *pfn,
        unsigned int *a3)
{
  unsigned __int64 i; // rdi
  NotesManager *v6; // rbx
  __int64 v7; // rdx
  HRESULT (__fastcall *GetMarshalSizeMax)(IMarshal *, const _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *); // rax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax

  for ( i = 0LL; i < *((_QWORD *)pData + 1); ++i )
  {
    v6 = *(NotesManager **)(*(_QWORD *)pData + 8 * i);
    if ( v6 )
    {
      ((void (__fastcall *)(_QWORD, const CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify::__l2::<lambda_350310f2b1f21b1ae67df574f197fbc6> *))v6->AddRef)(
        *(_QWORD *)(*(_QWORD *)pData + 8 * i),
        pfn);
      v7 = *a3;
      GetMarshalSizeMax = v6->GetMarshalSizeMax;
      if ( (char *)GetMarshalSizeMax == (char *)NotesManager::OnIdleStateFlagsChanged )
        NotesManager::OnIdleStateFlagsChanged(v6, (SESSION_IDLE_STATE_FLAGS)v7);
      else
        ((void (__fastcall *)(NotesManager *, __int64))GetMarshalSizeMax)(v6, v7);
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v6->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v6);
      else
        Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v6);
    }
  }
}
