/*
 * XREFs of _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_ @ 0x18047DF54
 * Callers:
 *     ??$QueueEventInvocation@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@V_lambda_8110452b0d5941f3741c80da821a7483_@@@STAThreadPool@@SAJV_lambda_8110452b0d5941f3741c80da821a7483_@@PEAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@W4TaskApartment@Internal@5@PEAX@Z @ 0x18047D984 (--$QueueEventInvocation@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@V_lambda_811045.c)
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18047F3B0 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEBAXXZ @ 0x1800B3D40 (-InternalAddRef@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@QEAA@AEBV0@@Z @ 0x18047A614 (--0-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUI_ea_18047A614.c)
 */

__int64 *__fastcall lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_(
        __int64 *a1,
        const struct AgileGitPtr *a2)
{
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(
    (AgileGitPtr *)a1,
    a2);
  a1[3] = *((_QWORD *)a2 + 3);
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalAddRef(a1 + 3);
  return a1;
}
