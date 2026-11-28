/*
 * XREFs of ??0?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@@Z @ 0x1801F5EE4
 * Callers:
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@$01@Details@WRL@Microsoft@@AEAV_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@@Z @ 0x1801F5D34 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,_lambda_ed131203ce03ce4d9c18b95eb82e4276_,2>::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,_lambda_ed131203ce03ce4d9c18b95eb82e4276_,2>(
        __int64 a1,
        char a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi
  __int64 result; // rax
  char v5; // [rsp+38h] [rbp+10h]

  v5 = a2;
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Windows::Foundation::ITypedEventHandler<Windows::UI::ApplicationSettings::AccountsSettingsPane *,Windows::UI::ApplicationSettings::AccountsSettingsPaneCommandsRequestedEventArgs *>::`vftable';
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  if ( v2 )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
    a2 = v5;
  }
  *(_QWORD *)a1 = &Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,_lambda_ed131203ce03ce4d9c18b95eb82e4276_,2>::`vftable';
  result = a1;
  *(_BYTE *)(a1 + 16) = a2;
  return result;
}
