/*
 * XREFs of ??$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UIContactServiceDescription@2345@AEAPEBGAEAPEBGAEAW4ContactServiceActions@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@AEAPEBG1AEAW4ContactServiceActions@4567@@Z @ 0x180498388
 * Callers:
 *     ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x180497838 (-AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV-$AgileHashMap@PEAUHSTRING__@@PEA.c)
 * Callees:
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18008156C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x180498454 (--0ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription,unsigned short const * &,unsigned short const * &,enum Windows::ApplicationModel::Contacts::Internal::ContactServiceActions &>(
        Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription **result,
        wchar_t **<args_0>,
        wchar_t **<args_1>,
        Windows::ApplicationModel::Contacts::Internal::ContactServiceActions *<args_2>)
{
  Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *v8; // rax
  int v9; // ebx
  __int64 v10; // rax
  Microsoft::WRL::Wrappers::HString *v11; // rdi
  Microsoft::WRL::Details::Dummy v12; // r8
  Microsoft::WRL::Details::Dummy v13; // r8
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > v15; // [rsp+20h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strRef; // [rsp+50h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *)operator new(0x38uLL, &std::nothrow);
  if ( v8 )
  {
    Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::ContactServiceDescription(v8);
    v15._pszStringData = *<args_1>;
    v11 = (Microsoft::WRL::Wrappers::HString *)v10;
    strRef._pszStringData = *<args_0>;
    *(Windows::ApplicationModel::Contacts::Internal::ContactServiceActions *)(v10 + 48) = *<args_2>;
    v9 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
           (Microsoft::WRL::Wrappers::HString *)(v10 + 32),
           &strRef,
           v12);
    if ( v9 >= 0 )
    {
      v9 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
             v11 + 5,
             &v15,
             v13);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(Microsoft::WRL::Wrappers::HString *, GUID *, Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription **))v11->hstr_)(
               v11,
               &GUID_d703fff4_f2eb_4ee0_9178_42dacf97375f,
               result);
    }
    (*((void (__fastcall **)(Microsoft::WRL::Wrappers::HString *))v11->hstr_ + 2))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
