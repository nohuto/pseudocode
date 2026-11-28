/*
 * XREFs of ?First@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAPEAU?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x180217BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@U?$IIterable@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180215988 (--$As@U-$IIterable@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collec.c)
 *     ??$MakeAndInitialize@V?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@U?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@PEAU?$IIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@345@@Details@WRL@Microsoft@@YAJPEAPEAU?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@$$QEAPEAU?$IIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@456@@Z @ 0x180221940 (--$MakeAndInitialize@V-$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Co.c)
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::First(
        CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0> *this,
        Windows::Foundation::Collections::IIterator<IInspectable *> **ppFirst)
{
  int v3; // ebx
  Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> *ptr; // rbx
  Windows::Foundation::Collections::IIterator<IInspectable *> *v5; // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterator<IInspectable *> > spWrapper; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> > spFirst; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> > spIterable; // [rsp+50h] [rbp+30h] BYREF
  Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> *v10; // [rsp+58h] [rbp+38h] BYREF

  *ppFirst = 0LL;
  spIterable.ptr_ = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>(
         (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> > *)&this->gap10,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> > >)&spIterable);
  if ( v3 >= 0 )
  {
    spFirst.ptr_ = 0LL;
    ptr = spIterable.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFirst);
    v3 = ptr->First(ptr, &spFirst.ptr_);
    if ( v3 >= 0 )
    {
      spWrapper.ptr_ = 0LL;
      v10 = (Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> *)spFirst.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWrapper);
      v3 = Microsoft::WRL::Details::MakeAndInitialize<CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>,Windows::Foundation::Collections::IIterator<IInspectable *>,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> *>(
             &spWrapper.ptr_,
             &v10);
      if ( v3 >= 0 )
      {
        v5 = spWrapper.ptr_;
        spWrapper.ptr_ = 0LL;
        *ppFirst = v5;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWrapper);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFirst);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterable);
  return (unsigned int)v3;
}
