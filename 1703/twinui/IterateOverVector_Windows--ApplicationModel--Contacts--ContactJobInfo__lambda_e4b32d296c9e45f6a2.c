/*
 * XREFs of IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_e4b32d296c9e45f6a24c2924762292b7___ @ 0x18023378C
 * Callers:
 *     ?_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x1802376AC (-_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@Applicatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo_____ptr64__lambda_e4b32d296c9e45f6a24c2924762292b7__&___ptr64_ @ 0x180233658 (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Contacts--Contact.c)
 */

__int64 __fastcall IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_e4b32d296c9e45f6a24c2924762292b7___(
        ITaskService *pVector,
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayNameFromJobInfo::__l5::<lambda_e4b32d296c9e45f6a24c2924762292b7> *func)
{
  int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactJobInfo *> > spIterable; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v7; // [rsp+40h] [rbp+18h] BYREF

  spIterable.ptr_ = 0LL;
  v7.ptr_ = pVector;
  if ( pVector )
    pVector->AddRef(pVector);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterable);
  v4 = pVector->QueryInterface(pVector, &GUID_17c1cead_56a3_5d93_abf2_14d34d4b9356, (void **)&spIterable);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( v4 >= 0 )
    v4 = IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo_____ptr64__lambda_e4b32d296c9e45f6a24c2924762292b7______ptr64_(
           spIterable.ptr_,
           func);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterable);
  return (unsigned int)v4;
}
