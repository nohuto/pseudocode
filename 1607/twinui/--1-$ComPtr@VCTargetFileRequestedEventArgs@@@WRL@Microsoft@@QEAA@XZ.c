/*
 * XREFs of ??1?$ComPtr@VCTargetFileRequestedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x18047E59C
 * Callers:
 *     _CFileSavePickerUIBase::OnSaveFileRequested_::_1_::dtor$1 @ 0x18047BE13 (_CFileSavePickerUIBase--OnSaveFileRequested_--_1_--dtor$1.c)
 *     _CCachedFileUpdaterUI::OnUpdateRequested_::_1_::dtor$1 @ 0x18047F4CC (_CCachedFileUpdaterUI--OnUpdateRequested_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DABE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@V.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CTargetFileRequestedEventArgs>::~ComPtr<CTargetFileRequestedEventArgs>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
             result,
             a2);
  }
  return result;
}
