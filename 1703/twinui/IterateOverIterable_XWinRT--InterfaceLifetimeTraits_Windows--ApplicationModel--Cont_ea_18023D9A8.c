/*
 * XREFs of IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount_____ptr64__lambda_7afb423f59e4f3f1606ee9e530ad9797__&___ptr64_ @ 0x18023D9A8
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_7afb423f59e4f3f1606ee9e530ad9797___ @ 0x18023E270 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactConnectedServiceAccount__lambda_7a.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount_____ptr64__lambda_7afb423f59e4f3f1606ee9e530ad9797__&___ptr64_ @ 0x18023DDF8 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_18023DDF8.c)
 */

__int64 __fastcall IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount_____ptr64__lambda_7afb423f59e4f3f1606ee9e530ad9797______ptr64_(
        Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> *pIterable,
        Windows::ApplicationModel::Contacts::Internal::PostContactActionControl::_CopyMatchingContactConnectedServiceAccounts::__l8::<lambda_7afb423f59e4f3f1606ee9e530ad9797> *func)
{
  int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> > spIterator; // [rsp+30h] [rbp+8h] BYREF

  spIterator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterator);
  v4 = pIterable->First(
         pIterable,
         (Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> **)&spIterator);
  if ( v4 >= 0 )
  {
    if ( spIterator.ptr_ )
      v4 = IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount_____ptr64__lambda_7afb423f59e4f3f1606ee9e530ad9797______ptr64_(
             spIterator.ptr_,
             func);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterator);
  return (unsigned int)v4;
}
