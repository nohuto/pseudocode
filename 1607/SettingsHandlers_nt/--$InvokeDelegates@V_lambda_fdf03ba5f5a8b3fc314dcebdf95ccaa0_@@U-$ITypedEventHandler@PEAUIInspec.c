/*
 * XREFs of ??$InvokeDelegates@V_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_@@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180010180
 * Callers:
 *     ?SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x18000F5A0 (-SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z.c)
 *     ??$DoInvoke@V_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_@@@?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_@@@Z @ 0x18000FC7C (--$DoInvoke@V_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Remove@?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x18005A7B4 (-Remove@-$EventSource@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Window.c)
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z @ 0x18005AFCC (-SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIWebAccountProviderCommandInvokedHandler@ApplicationSettings@UI@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1800EC3BC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIWebAccountProviderCommandInvokedHandler@Applic.c)
 */

__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int MatchingRestrictedErrorInfo; // edi
  __int64 v4; // rbx
  __int64 v7; // r10
  _QWORD *v8; // rsi
  __int64 *v9; // r14
  int v10; // eax
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h]

  MatchingRestrictedErrorInfo = 0;
  v4 = 0LL;
  if ( a2 )
  {
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::UI::ApplicationSettings::IWebAccountProviderCommandInvokedHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a2);
    v4 = v7;
  }
  v8 = *(_QWORD **)(v4 + 16);
  v9 = *(__int64 **)(v4 + 32);
  if ( v8 != *(_QWORD **)(v4 + 24) )
  {
    while ( 1 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v8 + 24LL))(*v8, *a1, a1[1]);
      MatchingRestrictedErrorInfo = v10;
      if ( v10 == -2147417848 || v10 == -2147023174 || v10 == -1996357631 )
        break;
      if ( v10 < 0 )
      {
        if ( (unsigned int)IsErrorPropagationEnabled() )
        {
          v13 = *v9;
          v12 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
          MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(MatchingRestrictedErrorInfo, &v12);
          if ( (MatchingRestrictedErrorInfo & 0x80000000) == 0 )
            MatchingRestrictedErrorInfo = RoReportFailedDelegate(*v8, v12);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
          goto LABEL_17;
        }
        RoTransformError(MatchingRestrictedErrorInfo, 0LL, 0LL);
        goto LABEL_11;
      }
LABEL_12:
      ++v9;
      if ( ++v8 == *(_QWORD **)(v4 + 24) )
        goto LABEL_17;
    }
    RoTransformError((unsigned int)v10, 0LL, 0LL);
    Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
      a3,
      *v8);
LABEL_11:
    MatchingRestrictedErrorInfo = 0;
    goto LABEL_12;
  }
LABEL_17:
  if ( !ATL::SafeDecrementReferenceMultiThread((int *)(v4 + 12)) )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return MatchingRestrictedErrorInfo;
}
