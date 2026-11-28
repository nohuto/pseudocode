/*
 * XREFs of ??$InvokeDelegates@V_lambda_165d5dd15ba83d91bf339bac0d27130e_@@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIFocusNavigateEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_165d5dd15ba83d91bf339bac0d27130e_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIFocusNavigateEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z @ 0x18003F45C
 * Callers:
 *     ??$DoInvoke@V_lambda_165d5dd15ba83d91bf339bac0d27130e_@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIFocusNavigateEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_165d5dd15ba83d91bf339bac0d27130e_@@@Z @ 0x18003F394 (--$DoInvoke@V_lambda_165d5dd15ba83d91bf339bac0d27130e_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 * Callees:
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIFocusNavigateEventArgs@2345@@Foundation@Windows@@V_lambda_2ba1baeb55e93016331842d147058722_@@$01@Details@WRL@Microsoft@@UEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIFocusNavigateEventArgs@6789@@Z @ 0x18003F570 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVCortanaExperienceManager@Experienc_ea_18003F570.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x1800B387C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     ??_GEventTargetArray@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800B3A80 (--_GEventTargetArray@Details@WRL@Microsoft@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180313210 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::InvokeTraits<2>::InvokeDelegates<_lambda_165d5dd15ba83d91bf339bac0d27130e_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::IFocusNavigateEventArgs *>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  volatile int *v5; // rdx
  Microsoft::WRL::Details::EventTargetArray *v6; // rbx
  _QWORD *i; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 (__fastcall *v10)(__int64, __int64, __int64); // rax
  __int64 v11; // rdx
  int v12; // eax
  int v13; // edi
  void *(__fastcall *v14)(Microsoft::WRL::Details::EventTargetArray *__hidden, unsigned int); // rax
  Microsoft::WRL::Details::EventTargetArray *v16; // [rsp+68h] [rbp+20h] BYREF

  v16 = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v16);
  v6 = v16;
  for ( i = (_QWORD *)*((_QWORD *)v16 + 2); i != *((_QWORD **)v6 + 3); ++i )
  {
    v8 = *i;
    v9 = a1[1];
    v10 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*i + 24LL);
    v11 = *a1;
    if ( v10 == Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::IFocusNavigateEventArgs *>,_lambda_2ba1baeb55e93016331842d147058722_,2>::Invoke )
      v12 = Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::IFocusNavigateEventArgs *>,_lambda_2ba1baeb55e93016331842d147058722_,2>::Invoke(
              v8,
              v11,
              v9);
    else
      v12 = v10(v8, v11, v9);
    v13 = v12;
    if ( v12 < 0 )
    {
      RoTransformError((unsigned int)v12, 0LL, 0LL);
      if ( v13 == -2147417848 || v13 == -2147023174 || v13 == -1996357631 )
        Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
          a3,
          *i);
    }
  }
  v16 = 0LL;
  if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
          (Microsoft::WRL::Details::EventTargetArray *)((char *)v6 + 12),
          v5) )
  {
    v14 = *(void *(__fastcall **)(Microsoft::WRL::Details::EventTargetArray *__hidden, unsigned int))(*(_QWORD *)v6 + 24LL);
    if ( v14 == Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor' )
      Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor'(v6, 1u);
    else
      v14(v6, 1u);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return 0LL;
}
