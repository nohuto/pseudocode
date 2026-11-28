/*
 * XREFs of ??0?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@QEAA@AEBV0@@Z @ 0x1804744EC
 * Callers:
 *     _lambda_a578415573e8bfc44b1862f7b949aa2e_::_lambda_a578415573e8bfc44b1862f7b949aa2e_ @ 0x180474248 (_lambda_a578415573e8bfc44b1862f7b949aa2e_--_lambda_a578415573e8bfc44b1862f7b949aa2e_.c)
 *     _lambda_a578415573e8bfc44b1862f7b949aa2e_::_lambda_a578415573e8bfc44b1862f7b949aa2e__0 @ 0x1804742AC (_lambda_a578415573e8bfc44b1862f7b949aa2e_--_lambda_a578415573e8bfc44b1862f7b949aa2e__0.c)
 *     _lambda_5531723272e186a3bad0ce05c31ea7aa_::operator() @ 0x1804750E4 (_lambda_5531723272e186a3bad0ce05c31ea7aa_--operator().c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 */

__int64 __fastcall CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>(
        __int64 a1,
        __int64 a2)
{
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)a1, (const struct AgileGitPtr *)a2);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  return a1;
}
