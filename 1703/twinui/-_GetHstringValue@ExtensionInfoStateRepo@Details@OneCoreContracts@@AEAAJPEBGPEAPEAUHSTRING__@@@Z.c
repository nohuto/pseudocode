/*
 * XREFs of ?_GetHstringValue@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18022F014
 * Callers:
 *     ?GetActivatableClassId@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEAG_K@Z @ 0x18022D5F0 (-GetActivatableClassId@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEAG_K@Z.c)
 *     ?GetExtensionClass@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEAG_K@Z @ 0x18022DA90 (-GetExtensionClass@ExtensionInfoStateRepo@Details@OneCoreContracts@@UEAAJPEAG_K@Z.c)
 *     ?_GetDwordValue@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEAK@Z @ 0x18022EF78 (-_GetDwordValue@ExtensionInfoStateRepo@Details@OneCoreContracts@@AEAAJPEBGPEAK@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18018A60C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall OneCoreContracts::Details::ExtensionInfoStateRepo::_GetHstringValue(
        OneCoreContracts::Details::ExtensionInfoStateRepo *this,
        wchar_t *attribute,
        HSTRING__ **result)
{
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *m_ptr; // rbx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // r9d
  unsigned int v9; // edx
  HRESULT v10; // eax
  HRESULT v11; // eax
  wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy> propValue; // [rsp+20h] [rbp-40h] BYREF
  wil::com_ptr_t<IInspectable,wil::err_returncode_policy> insp; // [rsp+28h] [rbp-38h] BYREF
  wchar_t *strRef; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  m_ptr = this->dictionary.m_ptr;
  propValue.m_ptr = 0LL;
  insp.m_ptr = 0LL;
  strRef = attribute;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v16,
    (const wchar_t **)&strRef,
    (Microsoft::WRL::Details::Dummy)result);
  v6 = m_ptr->Lookup(m_ptr, *(HSTRING__ **)(v5 + 24), &insp.m_ptr);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
    v9 = 257;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
      v8);
    goto LABEL_8;
  }
  propValue.m_ptr = 0LL;
  v10 = insp.m_ptr->QueryInterface(insp.m_ptr, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, (void **)&propValue);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x15AEu, "internal\\sdk\\inc\\wil\\ResultMacros.h", v10);
    v8 = v7;
    v9 = 258;
    goto LABEL_5;
  }
  v11 = propValue.m_ptr->GetString(propValue.m_ptr, result);
  v7 = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x103u, "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h", v11);
LABEL_8:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&propValue);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&insp);
  return v7;
}
