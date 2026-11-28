/*
 * XREFs of IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_3672f97851262bd3a9d266ba0c71589d___ @ 0x18023E0D0
 * Callers:
 *     ?_InitializeContactForAction@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x180243ED0 (-_InitializeContactForAction@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@U?$IIterable@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18023D240 (--$As@U-$IIterable@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation.c)
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail_____ptr64__lambda_68af728d75d588091c1b079c139a5e4b__&___ptr64_ @ 0x18023D858 (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_18023D858.c)
 */

__int64 __fastcall IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_3672f97851262bd3a9d266ba0c71589d___(
        Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactAddress *> *pVector,
        Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::_InitializeContactForAction::__l14::<lambda_68af728d75d588091c1b079c139a5e4b> *func)
{
  int v3; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactAddress *> > v5; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactAddress *> > spIterable; // [rsp+40h] [rbp+18h] BYREF

  spIterable.ptr_ = 0LL;
  v5.ptr_ = pVector;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v5);
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactAddress *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactAddress *>>(
         &v5,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactAddress *> > >)&spIterable);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v5);
  if ( v3 >= 0 )
    v3 = IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail_____ptr64__lambda_68af728d75d588091c1b079c139a5e4b______ptr64_(
           (Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactEmail *> *)spIterable.ptr_,
           func);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterable);
  return (unsigned int)v3;
}
