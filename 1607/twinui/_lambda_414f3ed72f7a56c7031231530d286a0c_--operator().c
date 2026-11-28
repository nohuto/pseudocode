/*
 * XREFs of _lambda_414f3ed72f7a56c7031231530d286a0c_::operator() @ 0x18033CB14
 * Callers:
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactAddress@Contacts@ApplicationModel@Windows@@AEAV_lambda_414f3ed72f7a56c7031231530d286a0c_@@@@YAJPEAU?$IIterator@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_414f3ed72f7a56c7031231530d286a0c_@@@Z @ 0x18033AB48 (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactAddress@Contacts@ApplicationM.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x180335338 (--$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContact.c)
 */

__int64 __fastcall lambda_414f3ed72f7a56c7031231530d286a0c_::operator()(
        _QWORD *a1,
        struct Windows::ApplicationModel::Contacts::IContactAddress *a2)
{
  IUnknown *v4; // rbx
  HSTRING_HEADER *v5; // rax
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp-19h] BYREF
  IAgileReference *v10; // [rsp+48h] [rbp-11h] BYREF
  IUnknown *v11; // [rsp+50h] [rbp-9h] BYREF
  struct Windows::ApplicationModel::Contacts::IContactAddress *v12; // [rsp+58h] [rbp-1h] BYREF
  PVOID Reserved1; // [rsp+60h] [rbp+7h] BYREF
  HSTRING v14; // [rsp+68h] [rbp+Fh] BYREF
  struct Windows::ApplicationModel::Contacts::IContact2 *v15; // [rsp+70h] [rbp+17h] BYREF
  HSTRING_HEADER v16; // [rsp+78h] [rbp+1Fh] BYREF

  v9 = 0LL;
  v10 = (IAgileReference *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 120LL))(*a1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v4 = *(IUnknown **)(*a1 + 104LL);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)&v10);
  v10 = (IAgileReference *)a1[1];
  v6 = *a1;
  Reserved1 = v5[1].Reserved.Reserved1;
  v11 = v4;
  v14 = *(HSTRING *)(v6 + 56);
  v15 = *(struct Windows::ApplicationModel::Contacts::IContact2 **)(v6 + 96);
  v12 = a2;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,Windows::ApplicationModel::Contacts::IContactAddress * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
         &v9,
         &v15,
         &v14,
         (HSTRING *)&Reserved1,
         &v12,
         &v11,
         &v10);
  if ( v7 >= 0 && v9 )
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 80LL) + 104LL))(*(_QWORD *)(*a1 + 80LL));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v7;
}
