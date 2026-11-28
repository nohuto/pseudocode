/*
 * XREFs of ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@$01@Details@WRL@Microsoft@@AEAV_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@@Z @ 0x1801F5D34
 * Callers:
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@@01@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@@Z @ 0x1801F5B74 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authenticat.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CB210 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVSto_ea_1801CB210.c)
 *     ??0?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@@Z @ 0x1801F5EE4 (--0-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authe.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,_lambda_ed131203ce03ce4d9c18b95eb82e4276_,2>,_lambda_ed131203ce03ce4d9c18b95eb82e4276_ &>(
        volatile signed __int32 **a1,
        _BYTE *a2)
{
  void *v4; // rax
  __int64 v5; // rdx
  __int64 DefaultSignInAccount; // rdi

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    LOBYTE(v5) = *a2;
    DefaultSignInAccount = Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,_lambda_ed131203ce03ce4d9c18b95eb82e4276_,2>::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,_lambda_ed131203ce03ce4d9c18b95eb82e4276_,2>(
                             v4,
                             v5);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(*a1);
    *a1 = (volatile signed __int32 *)DefaultSignInAccount;
  }
  return a1;
}
