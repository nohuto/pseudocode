/*
 * XREFs of ?add_VectorChanged@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180244240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@U?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18023D330 (--$As@U-$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Wind.c)
 *     ??$MakeAndInitialize@V?$CInspectableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@345@QEAV?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@@Details@WRL@Microsoft@@YAJPEAPEAU?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@456@$$QEBQEAV?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@@Z @ 0x18023E5B4 (--$MakeAndInitialize@V-$CInspectableVectorChangedEventOnGenericVectorChangedEvent@U_ea_18023E5B4.c)
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::add_VectorChanged(
        CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> *this,
        Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *> *pHandler,
        EventRegistrationToken *pToken)
{
  int v5; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> > spWrapped; // [rsp+40h] [rbp+20h] BYREF
  Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *> *arg1; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> > spObservableVector; // [rsp+58h] [rbp+38h] BYREF

  arg1 = pHandler;
  spWrapped.ptr_ = 0LL;
  spObservableVector.ptr_ = (CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> *)((char *)this - 56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWrapped);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CInspectableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *> * &,CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> * const>(
         &spWrapped.ptr_,
         (IInAppBackHandlerNotifications **)&arg1,
         (CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> *const *)&spObservableVector);
  if ( v5 >= 0 )
  {
    spObservableVector.ptr_ = 0LL;
    v5 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>::As<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>(
           (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> > *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IVector<IInspectable *> >,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IObservableVector<IInspectable *> >,Microsoft::WRL::Details::InterfaceList<FtmBaseEnableIfAgile<1>,Microsoft::WRL::Details::Nil> > >,1,0>,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> > >)&spObservableVector);
    if ( v5 >= 0 )
      v5 = spObservableVector.ptr_->add_VectorChanged(spObservableVector.ptr_, spWrapped.ptr_, pToken);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObservableVector);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWrapped);
  return (unsigned int)v5;
}
