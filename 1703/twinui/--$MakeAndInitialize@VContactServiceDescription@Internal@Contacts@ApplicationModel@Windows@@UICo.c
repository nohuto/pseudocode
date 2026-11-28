/*
 * XREFs of ??$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UIContactServiceDescription@2345@AEAPEBGAEAPEBGAEAW4ContactServiceActions@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@AEAPEBG1AEAW4ContactServiceActions@4567@@Z @ 0x1804D0950
 * Callers:
 *     ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x1804CFECC (-AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV-$AgileHashMap@PEAUHSTRING__@@PEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18018724C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ??0ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1804D0A20 (--0ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription,unsigned short const * &,unsigned short const * &,enum Windows::ApplicationModel::Contacts::Internal::ContactServiceActions &>(
        Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription **ppvObject,
        wchar_t **arg1,
        wchar_t **arg2,
        Windows::ApplicationModel::Contacts::Internal::ContactServiceActions *arg3)
{
  Microsoft::WRL::Wrappers::HString *v6; // rbx
  Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *v9; // rax
  int v10; // edi
  __int64 v11; // rax
  Microsoft::WRL::Details::Dummy v12; // r8
  Microsoft::WRL::Details::Dummy v13; // r8
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > v15; // [rsp+20h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strRef; // [rsp+50h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  v6 = 0LL;
  v9 = (Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *)operator new(0x38uLL, &std::nothrow);
  if ( v9 )
  {
    Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::ContactServiceDescription(v9);
    v6 = (Microsoft::WRL::Wrappers::HString *)v11;
    v15._pszStringData = *arg2;
    strRef._pszStringData = *arg1;
    *(Windows::ApplicationModel::Contacts::Internal::ContactServiceActions *)(v11 + 48) = *arg3;
    v10 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            (Microsoft::WRL::Wrappers::HString *)(v11 + 32),
            &strRef,
            v12);
    if ( v10 >= 0 )
    {
      v10 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
              v6 + 5,
              &v15,
              v13);
      if ( v10 >= 0 )
        v10 = (*(__int64 (__fastcall **)(Microsoft::WRL::Wrappers::HString *, GUID *, Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription **))v6->hstr_)(
                v6,
                &GUID_d703fff4_f2eb_4ee0_9178_42dacf97375f,
                ppvObject);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v6 )
    (*((void (__fastcall **)(Microsoft::WRL::Wrappers::HString *))v6->hstr_ + 2))(v6);
  return (unsigned int)v10;
}
