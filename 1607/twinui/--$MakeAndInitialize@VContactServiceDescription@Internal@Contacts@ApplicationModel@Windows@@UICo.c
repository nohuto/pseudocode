/*
 * XREFs of ??$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UIContactServiceDescription@2345@AEAPEBGAEAPEBGAEAW4ContactServiceActions@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@AEAPEBG1AEAW4ContactServiceActions@4567@@Z @ 0x18059BD70
 * Callers:
 *     ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x18059B2CC (-AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV-$AgileHashMap@PEAUHSTRING__@@PEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180270D54 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x18059BE5C (--0ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription,unsigned short const * &,unsigned short const * &,enum Windows::ApplicationModel::Contacts::Internal::ContactServiceActions &>(
        _QWORD *a1,
        const WCHAR **a2,
        const WCHAR **a3,
        _DWORD *a4)
{
  HSTRING *v6; // rbx
  void *v9; // rax
  HRESULT v10; // edi
  __int64 v11; // rax
  const WCHAR *v13; // [rsp+20h] [rbp-28h] BYREF
  const WCHAR *v14; // [rsp+28h] [rbp-20h] BYREF
  void *v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v9;
  if ( v9 )
  {
    v11 = Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::ContactServiceDescription((Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *)v9);
    v15 = 0LL;
    v6 = (HSTRING *)v11;
    v14 = *a3;
    v13 = *a2;
    *(_DWORD *)(v11 + 48) = *a4;
    v10 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            (HSTRING *)(v11 + 32),
            &v13);
    if ( v10 >= 0 )
    {
      v10 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
              v6 + 5,
              &v14);
      if ( v10 >= 0 )
        v10 = (*(__int64 (__fastcall **)(HSTRING *, GUID *, _QWORD *))*v6)(
                v6,
                &GUID_d703fff4_f2eb_4ee0_9178_42dacf97375f,
                a1);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v15);
  if ( v6 )
    (*((void (__fastcall **)(HSTRING *))*v6 + 2))(v6);
  return (unsigned int)v10;
}
