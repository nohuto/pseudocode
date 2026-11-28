/*
 * XREFs of ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@QEAA@AEBV0@@Z @ 0x18047A614
 * Callers:
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x180474204 (_lambda_00bc7100e2758ed66a50927c71a06e62_--_lambda_00bc7100e2758ed66a50927c71a06e62_.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::operator() @ 0x180475034 (_lambda_00bc7100e2758ed66a50927c71a06e62_--operator().c)
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x180476A90 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_ @ 0x18047A324 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742_.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0 @ 0x18047A388 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742__0.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::operator() @ 0x18047AED0 (_lambda_1978278a9d704df3519d3b24cae29742_--operator().c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_ @ 0x18047DF54 (_lambda_8110452b0d5941f3741c80da821a7483_--_lambda_8110452b0d5941f3741c80da821a7483_.c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::operator() @ 0x18047E608 (_lambda_8110452b0d5941f3741c80da821a7483_--operator().c)
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18047F3B0 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ??0?$CSmuggledObject@VCCachedFileUpdaterUI@@@@QEAA@AEBV0@@Z @ 0x18014FDC8 (--0-$CSmuggledObject@VCCachedFileUpdaterUI@@@@QEAA@AEBV0@@Z.c)
 */

AgileGitPtr *__fastcall CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(
        AgileGitPtr *a1,
        const struct AgileGitPtr *a2)
{
  CSmuggledObject<CCachedFileUpdaterUI>::CSmuggledObject<CCachedFileUpdaterUI>(a1, a2);
  *((_DWORD *)a1 + 4) = *((_DWORD *)a2 + 4);
  return a1;
}
