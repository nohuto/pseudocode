/*
 * XREFs of ??$DoInvoke@V_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_@@@?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_@@@Z @ 0x18000FC7C
 * Callers:
 *     SystemSettings::ShellMode::ShellModeToggleWnfCallback @ 0x18000EB90 (SystemSettings--ShellMode--ShellModeToggleWnfCallback.c)
 * Callees:
 *     ??$InvokeDelegates@V_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_@@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180010180 (--$InvokeDelegates@V_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_@@U-$ITypedEventHandler@PEAUIInspec.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z @ 0x18005AFCC (-SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIWebAccountProviderCommandInvokedHandler@ApplicationSettings@UI@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1800EC3BC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIWebAccountProviderCommandInvokedHandler@Applic.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_>(
        RTL_SRWLOCK *a1,
        __int128 *a2)
{
  RTL_SRWLOCK *v2; // rdi
  unsigned int v5; // ebp
  int *Ptr; // rbx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1 + 1;
  v5 = 0;
  Ptr = 0LL;
  AcquireSRWLockExclusive(a1 + 1);
  if ( a1->Ptr )
  {
    Ptr = (int *)a1->Ptr;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::UI::ApplicationSettings::IWebAccountProviderCommandInvokedHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a1->Ptr);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  if ( Ptr )
  {
    v8 = *a2;
    v5 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>>(
           &v8,
           Ptr,
           a1);
    if ( !ATL::SafeDecrementReferenceMultiThread(Ptr + 3) )
    {
      (*(void (__fastcall **)(int *, __int64))(*(_QWORD *)Ptr + 24LL))(Ptr, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v5;
}
