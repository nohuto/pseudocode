/*
 * XREFs of ??$SmuggleObjectReference@UIFileSavePickerUI@Provider@Pickers@Storage@Windows@@VCFileSavePickerUIBase@@@@YA?AV?$CSmuggledObject@VCFileSavePickerUIBase@@@@PEAVCFileSavePickerUIBase@@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@@Z @ 0x180394704
 * Callers:
 *     ??0?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEAA@PEAVCFileSavePickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x180394D50 (--0-$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSa.c)
 *     ??0?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@QEAA@PEAVCFileSavePickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x180394E10 (--0-$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEv.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *__fastcall SmuggleObjectReference<Windows::Storage::Pickers::Provider::IFileSavePickerUI,CFileSavePickerUIBase>(
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *result,
        CFileSavePickerUIBase *pObject,
        Windows::Storage::Pickers::Provider::IFileSavePickerUI *pInterface)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CFileSavePickerUIBase *v6; // rax
  MARSHAL_KIND arg3; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *arg2; // [rsp+40h] [rbp+18h] BYREF

  result->ptr_ = 0LL;
  arg3 = MK_STRONG;
  arg2 = pInterface;
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(result);
  ptr = (CMarshaledInterface::CMarshalStream *)result->ptr_;
  if ( result->ptr_ )
  {
    result->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
    (CMarshaledInterface::CMarshalStream **)result,
    &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b,
    &arg2,
    &arg3);
  result[1].ptr_ = 0LL;
  v6 = (CFileSavePickerUIBase *)result[1].ptr_;
  if ( result->ptr_ )
    v6 = pObject;
  result[1].ptr_ = (PenWorkspace::Discover::RecentAppsCache *)v6;
  return result;
}
