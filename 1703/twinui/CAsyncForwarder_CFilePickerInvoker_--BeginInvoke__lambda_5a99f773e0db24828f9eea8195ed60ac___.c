/*
 * XREFs of CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_5a99f773e0db24828f9eea8195ed60ac___ @ 0x18044EDA4
 * Callers:
 *     _lambda_7fcf3782870838d873d2019922978636_::operator() @ 0x1804502D8 (_lambda_7fcf3782870838d873d2019922978636_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_5a99f773e0db24828f9eea8195ed60ac_::operator() @ 0x180450224 (_lambda_5a99f773e0db24828f9eea8195ed60ac_--operator().c)
 */

__int64 __fastcall CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_5a99f773e0db24828f9eea8195ed60ac___(
        CStorageLibraryUI::RequestAddFolderAsync::__l11::<lambda_7fcf3782870838d873d2019922978636>::()::__l11::<lambda_5a99f773e0db24828f9eea8195ed60ac> *lambdaCreate,
        CFilePickerInvoker **ppObject,
        ITaskService **a3)
{
  _RTL_SRWLOCK *v3; // rbx
  signed int v7; // edi
  Microsoft::WRL::ComPtr<ITaskService> *p_spCallerInformationCopy; // rsi

  v3 = (_RTL_SRWLOCK *)&lambdaCreate[2];
  AcquireSRWLockExclusive((PSRWLOCK)&lambdaCreate[2]);
  v7 = LOBYTE(lambdaCreate[3].params) != 0 ? 0x800704C7 : 0;
  if ( !LOBYTE(lambdaCreate[3].params) )
  {
    p_spCallerInformationCopy = (Microsoft::WRL::ComPtr<ITaskService> *)&lambdaCreate[2].spCallerInformationCopy;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_spCallerInformationCopy);
    v7 = lambda_5a99f773e0db24828f9eea8195ed60ac_::operator()(ppObject);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)p_spCallerInformationCopy);
      v7 = 0;
      *a3 = p_spCallerInformationCopy->ptr_;
    }
  }
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return (unsigned int)v7;
}
