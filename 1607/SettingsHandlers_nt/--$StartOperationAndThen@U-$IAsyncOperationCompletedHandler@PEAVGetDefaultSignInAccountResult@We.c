/*
 * XREFs of ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@23@V_lambda_ddcf6d59975f7dc70773fc6a1ad6cf4a_@@@@YAJPEAU?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@$$QEAV_lambda_ddcf6d59975f7dc70773fc6a1ad6cf4a_@@@Z @ 0x1801F1638
 * Callers:
 *     ?GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F1C70 (-GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@V_lambda_dfe85fb086bc56298b09364dc38ba397_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@@01@V_lambda_dfe85fb086bc56298b09364dc38ba397_@@@Z @ 0x1801F107C (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authenticat.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,_lambda_ddcf6d59975f7dc70773fc6a1ad6cf4a_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,_lambda_dfe85fb086bc56298b09364dc38ba397_>(
    &v6,
    a2);
  v3 = v6;
  if ( v6 )
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v6);
  else
    v4 = -2147024882;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v4;
}
