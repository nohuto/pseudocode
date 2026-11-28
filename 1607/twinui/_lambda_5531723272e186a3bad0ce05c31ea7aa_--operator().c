/*
 * XREFs of _lambda_5531723272e186a3bad0ce05c31ea7aa_::operator() @ 0x1804750E4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180477260 (-Run@-$CTaskWrapper@V_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??$IssueRequest@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@UIPickerClosingEventArgs@2345@@?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@PEAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUIPickerClosingOperation@3456@@Z@Z @ 0x180472EE0 (--$IssueRequest@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V-$CInvoker@PEAUIFile.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@QEAA@AEBV0@@Z @ 0x1804744EC (--0-$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArg.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_5531723272e186a3bad0ce05c31ea7aa_::operator()(__int64 a1)
{
  void *v2; // rbx
  SizeConversionViewInfo **v3; // rax
  void *v4; // rcx
  _BYTE v6[32]; // [rsp+28h] [rbp-20h] BYREF
  void *v7; // [rsp+50h] [rbp+8h] BYREF
  _BYTE *v8; // [rsp+58h] [rbp+10h]

  v7 = 0LL;
  if ( !*(_QWORD *)(a1 + 32)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7),
        (int)CMarshaledInterface::_Unmarshal(
               (SizeConversionViewInfo **)(a1 + 32),
               &GUID_7e59f224_b332_4f12_8b9f_a8c2f06b32cd,
               &v7,
               0) >= 0) )
  {
    v2 = v7;
    v8 = v6;
    v3 = (SizeConversionViewInfo **)CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>(
                                      (__int64)v6,
                                      a1);
    CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::IPickerClosingOperation,CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>(
      *(_QWORD *)(a1 + 24) + 16LL,
      v3,
      (__int64)v2);
  }
  v4 = *(void **)(a1 + 40);
  if ( v4 )
    SetEvent(v4);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
}
