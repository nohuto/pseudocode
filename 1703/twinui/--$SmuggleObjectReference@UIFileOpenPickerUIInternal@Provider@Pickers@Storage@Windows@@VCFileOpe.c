/*
 * XREFs of ??$SmuggleObjectReference@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@VCFileOpenPickerUIInternal@@@@YA?AV?$CSmuggledObject@VCFileOpenPickerUIInternal@@@@PEAVCFileOpenPickerUIInternal@@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@@Z @ 0x18038E5E8
 * Callers:
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@QEAA@PEAVCFileOpenPickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18038F024 (--0-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocati.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEAA@PEAVCFileOpenPickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18038F0E4 (--0-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *__fastcall SmuggleObjectReference<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,CFileOpenPickerUIInternal>(
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *result,
        CFileOpenPickerUIInternal *pObject,
        Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *pInterface)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CFileOpenPickerUIInternal *v6; // rax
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
    &GUID_6968c9cf_54cb_47e1_b986_e2080af8647c,
    &arg2,
    &arg3);
  result[1].ptr_ = 0LL;
  v6 = (CFileOpenPickerUIInternal *)result[1].ptr_;
  if ( result->ptr_ )
    v6 = pObject;
  result[1].ptr_ = (PenWorkspace::Discover::RecentAppsCache *)v6;
  return result;
}
