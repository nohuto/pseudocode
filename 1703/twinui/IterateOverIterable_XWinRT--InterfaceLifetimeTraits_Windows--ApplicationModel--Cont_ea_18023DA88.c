/*
 * XREFs of IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_5830ad5a92bbb85241a65ffe53ef9bde__&___ptr64_ @ 0x18023DA88
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_5830ad5a92bbb85241a65ffe53ef9bde___ @ 0x18023E3A8 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactPhone__lambda_5830ad5a92bbb85241a6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_5830ad5a92bbb85241a65ffe53ef9bde__&___ptr64_ @ 0x18023DF18 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_18023DF18.c)
 */

__int64 __fastcall IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_5830ad5a92bbb85241a65ffe53ef9bde______ptr64_(
        Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactPhone *> *pIterable,
        Windows::ApplicationModel::Contacts::Internal::CallContactActionControl::_CreateItemsFromContactFields::__l5::<lambda_5830ad5a92bbb85241a65ffe53ef9bde> *func)
{
  int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactPhone *> > spIterator; // [rsp+30h] [rbp+8h] BYREF

  spIterator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterator);
  v4 = pIterable->First(
         pIterable,
         (Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactPhone *> **)&spIterator);
  if ( v4 >= 0 )
  {
    if ( spIterator.ptr_ )
      v4 = IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_5830ad5a92bbb85241a65ffe53ef9bde______ptr64_(
             spIterator.ptr_,
             func);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterator);
  return (unsigned int)v4;
}
