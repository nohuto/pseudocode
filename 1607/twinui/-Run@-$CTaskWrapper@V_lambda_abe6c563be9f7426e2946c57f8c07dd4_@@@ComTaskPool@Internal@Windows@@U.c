/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18051B500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$DoInvoke@V_lambda_3210038b326a6182a60cf0dabe996be2_@@@?$EventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_3210038b326a6182a60cf0dabe996be2_@@@Z @ 0x1800B3FFC (--$DoInvoke@V_lambda_3210038b326a6182a60cf0dabe996be2_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMarshaledInterface@?$CSmuggledObject@VCFileSavePickerUIBase@@@@QEBA?AVCMarshaledInterface@@XZ @ 0x18047639C (-GetMarshaledInterface@-$CSmuggledObject@VCFileSavePickerUIBase@@@@QEBA-AVCMarshaledInterface@@X.c)
 *     ??$Unmarshal@UISplashScreen@Activation@ApplicationModel@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UISplashScreen@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18051AE24 (--$Unmarshal@UISplashScreen@Activation@ApplicationModel@Windows@@@CMarshaledInterface@@QEAAJV-$C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_abe6c563be9f7426e2946c57f8c07dd4_>::Run(
        __int64 a1)
{
  __int64 v1; // rdi
  SizeConversionViewInfo **MarshaledInterface; // rax
  bool v3; // bl
  __int64 v4; // rcx
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF
  void *v7; // [rsp+50h] [rbp+8h] BYREF
  SizeConversionViewInfo *v8; // [rsp+58h] [rbp+10h] BYREF

  v1 = a1 + 16;
  v7 = 0LL;
  MarshaledInterface = (SizeConversionViewInfo **)CSmuggledObject<CFileSavePickerUIBase>::GetMarshaledInterface(
                                                    (struct AgileGitPtr *)(a1 + 16),
                                                    (AgileGitPtr *)&v8);
  v3 = (int)CMarshaledInterface::Unmarshal<Windows::ApplicationModel::Activation::ISplashScreen>(
              MarshaledInterface,
              &v7) >= 0;
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v8);
  if ( v3 )
  {
    v4 = *(_QWORD *)(v1 + 8);
    v6 = (unsigned __int64)v7;
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_3210038b326a6182a60cf0dabe996be2_>(
      (volatile int *)(v4 + 64),
      &v6);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
}
