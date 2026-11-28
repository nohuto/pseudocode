/*
 * XREFs of ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@@01@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@@Z @ 0x1801F5B74
 * Callers:
 *     ?GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F6538 (-GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CB210 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVSto_ea_1801CB210.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@$01@Details@WRL@Microsoft@@AEAV_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@@Z @ 0x1801F5D34 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,_lambda_ed131203ce03ce4d9c18b95eb82e4276_>(
        _QWORD *a1,
        char a2)
{
  __int64 *DefaultSignInAccount; // rax
  __int64 v4; // rdx
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  DefaultSignInAccount = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,_lambda_ed131203ce03ce4d9c18b95eb82e4276_,2>,_lambda_ed131203ce03ce4d9c18b95eb82e4276_ &>(
                                      &v7,
                                      &v8);
  v4 = *DefaultSignInAccount;
  *DefaultSignInAccount = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  }
  return a1;
}
