/*
 * XREFs of ?Initialize@ExtensionInfoStateRepo@Details@OneCoreContracts@@QEAAJPEAUIPackageExtension@StateRepository@Internal@Windows@@PEAG@Z @ 0x1802112B4
 * Callers:
 *     ?GetAt@ExtensionsStateRepo@Details@OneCoreContracts@@UEAAJ_KAEAV?$unique_ptr@VExtensionInfoBase@Details@OneCoreContracts@@U?$default_delete@VExtensionInfoBase@Details@OneCoreContracts@@@std@@@std@@@Z @ 0x180210B60 (-GetAt@ExtensionsStateRepo@Details@OneCoreContracts@@UEAAJ_KAEAV-$unique_ptr@VExtensionInfoBase@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801611EC (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18019B118 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 */

__int64 __fastcall OneCoreContracts::Details::ExtensionInfoStateRepo::Initialize(
        OneCoreContracts::Details::ExtensionInfoStateRepo *this,
        Windows::Internal::StateRepository::IPackageExtension *extension,
        wchar_t *category)
{
  Windows::Internal::StateRepository::IPackageExtension_vtbl *v3; // rax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  Microsoft::WRL::Details::Dummy v8; // r8
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *m_ptr; // rbx
  __int64 v10; // rax
  HRESULT v11; // eax
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v12; // rcx
  HRESULT v13; // eax
  wil::com_ptr_t<IInspectable,wil::err_returncode_policy> valueInspectable; // [rsp+20h] [rbp-50h] BYREF
  wil::com_ptr_t<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>,wil::err_returncode_policy> map; // [rsp+28h] [rbp-48h] BYREF
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy> propertySet; // [rsp+30h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strRef; // [rsp+38h] [rbp-38h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  v3 = extension->__vftable;
  propertySet.m_ptr = 0LL;
  strRef._pszStringData = category;
  v5 = v3->Get_DictionaryAsPropertySet(extension, &propertySet.m_ptr);
  v6 = v5;
  if ( v5 >= 0 )
  {
    map.m_ptr = 0LL;
    v7 = propertySet.m_ptr->QueryInterface(propertySet.m_ptr, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, (void **)&map);
    v6 = v7;
    if ( v7 >= 0 )
    {
      m_ptr = map.m_ptr;
      valueInspectable.m_ptr = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        (Microsoft::WRL::Wrappers::HStringReference *)&strRef._cchStringData,
        &strRef,
        v8);
      v11 = m_ptr->Lookup(m_ptr, *(HSTRING__ **)(v10 + 24), &valueInspectable.m_ptr);
      v6 = v11;
      if ( v11 >= 0 )
      {
        v12 = this->dictionary.m_ptr;
        this->dictionary.m_ptr = 0LL;
        if ( v12 )
          v12->Release(v12);
        v13 = valueInspectable.m_ptr->QueryInterface(
                valueInspectable.m_ptr,
                &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                (void **)&this->dictionary.m_ptr);
        v6 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(retaddr, 0x15E1u, "internal\\sdk\\inc\\wil\\ResultMacros.h", v13);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xBCu,
            "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
            v6);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xBAu,
          "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
          v11);
      }
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&valueInspectable);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x15E1u, "internal\\sdk\\inc\\wil\\ResultMacros.h", v7);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xB7u,
        "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
        v6);
    }
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&map);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB4u,
      "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
      v5);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&propertySet);
  return v6;
}
