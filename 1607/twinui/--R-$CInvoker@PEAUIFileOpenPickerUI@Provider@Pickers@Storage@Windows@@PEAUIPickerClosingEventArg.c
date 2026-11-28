/*
 * XREFs of ??R?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@QEBAXPEAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Z @ 0x1804751A0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_bf3cb08b7efb8776891318e15e10cbef_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180469CF0 (-Run@-$CTaskWrapper@V_lambda_bf3cb08b7efb8776891318e15e10cbef_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ??$IssueRequest@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@UIPickerClosingEventArgs@2345@@?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@PEAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUIPickerClosingOperation@3456@@Z@Z @ 0x180472EE0 (--$IssueRequest@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V-$CInvoker@PEAUIFile.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$DoInvoke@V_lambda_3210038b326a6182a60cf0dabe996be2_@@@?$EventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_3210038b326a6182a60cf0dabe996be2_@@@Z @ 0x1800B3FFC (--$DoInvoke@V_lambda_3210038b326a6182a60cf0dabe996be2_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Unmarshal@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18045FEFC (--$Unmarshal@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@@CMarshaledInterface@@QEAAJV-$.c)
 *     ?GetMarshaledInterface@?$CSmuggledObject@VCFileSavePickerUIBase@@@@QEBA?AVCMarshaledInterface@@XZ @ 0x18047639C (-GetMarshaledInterface@-$CSmuggledObject@VCFileSavePickerUIBase@@@@QEBA-AVCMarshaledInterface@@X.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>::operator()(
        __int64 a1,
        __int64 a2)
{
  SizeConversionViewInfo **MarshaledInterface; // rax
  bool v5; // bl
  volatile int *v6; // rcx
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF
  void *v9; // [rsp+50h] [rbp+8h] BYREF
  SizeConversionViewInfo *v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0LL;
  MarshaledInterface = (SizeConversionViewInfo **)CSmuggledObject<CFileSavePickerUIBase>::GetMarshaledInterface(
                                                    (struct AgileGitPtr *)a1,
                                                    (AgileGitPtr *)&v10);
  v5 = (int)CMarshaledInterface::Unmarshal<Windows::Storage::Pickers::Provider::IFileOpenPickerUI>(
              MarshaledInterface,
              &v9) >= 0;
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v10);
  if ( v5 )
  {
    v6 = (volatile int *)(*(_QWORD *)(a1 + 8) + *(int *)(a1 + 16));
    *(_QWORD *)&v8 = v9;
    *((_QWORD *)&v8 + 1) = a2;
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_3210038b326a6182a60cf0dabe996be2_>(
      v6,
      &v8);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
}
