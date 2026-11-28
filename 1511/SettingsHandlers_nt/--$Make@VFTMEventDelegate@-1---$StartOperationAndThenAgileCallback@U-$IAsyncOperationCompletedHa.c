/*
 * XREFs of ??$Make@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@V_lambda_e8caf95a1ac424f9179f4360e82de579_@@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@$$QEAV_lambda_e8caf95a1ac424f9179f4360e82de579_@@@Z@V5@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@V_lambda_e8caf95a1ac424f9179f4360e82de579_@@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@$$QEAV_lambda_e8caf95a1ac424f9179f4360e82de579_@@@Z@@12@$$QEAV_lambda_e8caf95a1ac424f9179f4360e82de579_@@@Z @ 0x18008810C
 * Callers:
 *     ?RequestMsaTicket@WiFiSenseSingleton@DataModel@SystemSettings@@AEAAXW4CredentialPromptType@OnlineId@Authentication@Security@Windows@@PEAUHWND__@@@Z @ 0x18009608C (-RequestMsaTicket@WiFiSenseSingleton@DataModel@SystemSettings@@AEAAXW4CredentialPromptType@Onlin.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64___lambda_e8caf95a1ac424f9179f4360e82de579____::_2_::FTMEventDelegate::FTMEventDelegate @ 0x180089BE8 (_StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHandler_Windows.c)
 */

__int64 *__fastcall ___Make_VFTMEventDelegate__1____StartOperationAndThenAgileCallback_U__IAsyncOperationCompletedHandler_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___23_V_lambda_e8caf95a1ac424f9179f4360e82de579_____YAJPEAU__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows____QEAV_lambda_e8caf95a1ac424f9179f4360e82de579____Z_V5__Details_WRL_Microsoft__YA_AV__ComPtr_VFTMEventDelegate__1____StartOperationAndThenAgileCallback_U__IAsyncOperationCompletedHandler_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___23_V_lambda_e8caf95a1ac424f9179f4360e82de579_____YAJPEAU__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows____QEAV_lambda_e8caf95a1ac424f9179f4360e82de579____Z__12___QEAV_lambda_e8caf95a1ac424f9179f4360e82de579____Z(
        __int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64___lambda_e8caf95a1ac424f9179f4360e82de579____::_2_::FTMEventDelegate::FTMEventDelegate(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
