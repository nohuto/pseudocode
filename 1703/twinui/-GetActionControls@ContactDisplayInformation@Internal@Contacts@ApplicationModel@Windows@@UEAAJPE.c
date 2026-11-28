/*
 * XREFs of ?GetActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAU?$IVectorView@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@@Z @ 0x180234D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@U?$IVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IObservableVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180232F70 (--$As@U-$IVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collecti.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::GetActionControls(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> **ppActionControls)
{
  int v3; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> > spVector; // [rsp+30h] [rbp+8h] BYREF

  *ppActionControls = 0LL;
  spVector.ptr_ = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::As<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>(
         &this->_spContactActionControls,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> > >)&spVector);
  if ( v3 >= 0 )
    v3 = spVector.ptr_->GetView(spVector.ptr_, ppActionControls);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVector);
  return (unsigned int)v3;
}
