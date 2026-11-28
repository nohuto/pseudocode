/*
 * XREFs of ?IndexOf@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x1802189F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::IndexOf(
        CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0> *this,
        IInspectable *pValue,
        unsigned int *pulIndex,
        unsigned __int8 *ppReturnValue)
{
  unsigned int v4; // edi
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactActionControl> spObject; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  *pulIndex = 0;
  *ppReturnValue = 0;
  spObject.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObject);
  if ( pValue->QueryInterface(pValue, &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552, (void **)&spObject) >= 0 )
    v4 = (*(__int64 (__fastcall **)(_QWORD, Windows::ApplicationModel::Contacts::Internal::IContactActionControl *, unsigned int *, unsigned __int8 *))(**(_QWORD **)&this->gap8 + 72LL))(
           *(_QWORD *)&this->gap8,
           spObject.ptr_,
           pulIndex,
           ppReturnValue);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObject);
  return v4;
}
