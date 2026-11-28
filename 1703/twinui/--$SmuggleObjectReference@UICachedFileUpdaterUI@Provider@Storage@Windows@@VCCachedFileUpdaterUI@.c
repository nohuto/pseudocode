/*
 * XREFs of ??$SmuggleObjectReference@UICachedFileUpdaterUI@Provider@Storage@Windows@@VCCachedFileUpdaterUI@@@@YA?AV?$CSmuggledObject@VCCachedFileUpdaterUI@@@@PEAVCCachedFileUpdaterUI@@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@@Z @ 0x1803980C0
 * Callers:
 *     ??0?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@QEAA@PEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1803985CC (--0-$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventAr.c)
 *     ??0?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@4@@@QEAA@PEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1803986DC (--0-$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileU.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *__fastcall SmuggleObjectReference<Windows::Storage::Provider::ICachedFileUpdaterUI,CCachedFileUpdaterUI>(
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *result,
        CCachedFileUpdaterUI *pObject,
        Windows::Storage::Provider::ICachedFileUpdaterUI *pInterface)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CCachedFileUpdaterUI *v6; // rax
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
    &GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd,
    &arg2,
    &arg3);
  result[1].ptr_ = 0LL;
  v6 = (CCachedFileUpdaterUI *)result[1].ptr_;
  if ( result->ptr_ )
    v6 = pObject;
  result[1].ptr_ = (PenWorkspace::Discover::RecentAppsCache *)v6;
  return result;
}
