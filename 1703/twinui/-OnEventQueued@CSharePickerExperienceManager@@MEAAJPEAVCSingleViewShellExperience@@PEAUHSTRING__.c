/*
 * XREFs of ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18026D070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x18003536C (-_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIProper.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800423B0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA @ 0x18012FCB0 (--_9IPropertyValue@Foundation@Windows@@$BJI@AA.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x18026E234 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CSharePickerExperienceManager::OnEventQueued(
        CSharePickerExperienceManager *this,
        CSingleViewShellExperience *sender,
        HSTRING eventName,
        Windows::Foundation::Collections::IPropertySet *propSet)
{
  __int64 v8; // rax
  bool v9; // al
  Microsoft::WRL::Details::Dummy v10; // r8
  HRESULT v11; // eax
  HRESULT PropVal; // ebx
  __int64 v14; // rax
  bool v15; // al
  Microsoft::WRL::Details::Dummy v16; // r8
  __int64 v17; // rax
  __int64 v18; // rbx
  HSTRING__ *v19; // rbx
  HRESULT v20; // eax
  HWND v21; // rbx
  const WCHAR *StringRawBuffer; // rax
  const char *v23; // r9
  Microsoft::WRL::ComPtr<ITaskService> v24; // [rsp+28h] [rbp-48h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propSetHelper; // [rsp+30h] [rbp-40h] BYREF
  __int64 v26; // [rsp+38h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v27; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  v26 = -2LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v27,
    (const wchar_t **)&SharePickerExperienceEvents::DismissPicker,
    (Microsoft::WRL::Details::Dummy)eventName);
  v9 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v8 + 24)) == 0;
  v27.hstr_ = 0LL;
  if ( v9 )
  {
    v11 = CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)((char *)this - 56));
    PropVal = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x185u,
        "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        v11);
      return (unsigned int)PropVal;
    }
    return 0LL;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v27,
    (const wchar_t **)&SharePickerExperienceEvents::SharePickerExperienceWindowTitle,
    v10);
  v15 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v14 + 24)) == 0;
  v27.hstr_ = 0LL;
  if ( !v15 )
    return 0LL;
  propSetHelper.m_propSetInsp.ptr_ = propSet;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&propSetHelper.m_propSetInsp);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v27,
    (const wchar_t **)&SharePickerExperienceEvents::SharePickerExperienceWindowTitleParamName,
    v16);
  v18 = v17;
  WindowsDeleteString(0LL);
  v19 = *(HSTRING__ **)(v18 + 24);
  v24.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
              &propSetHelper,
              v19,
              (Windows::Foundation::IPropertyValue **)&v24);
  if ( PropVal >= 0 )
  {
    v20 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)v24.ptr_);
    PropVal = v20;
    if ( v20 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      PropVal = 0;
      goto LABEL_11;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x28u, "internal\\shell\\inc\\propertysethelpers.h", v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
LABEL_11:
  v27.hstr_ = 0LL;
  if ( PropVal < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x18Bu,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      PropVal);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&propSetHelper.m_propSetInsp);
    WindowsDeleteString(0LL);
    return (unsigned int)PropVal;
  }
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(0LL, 0LL) )
  {
    v21 = ExperienceManagerUtils::WindowFromViewWrapper(sender->_viewWrapper.ptr_);
    StringRawBuffer = WindowsGetStringRawBuffer(0LL, 0LL);
    if ( !SetWindowTextW(v21, StringRawBuffer) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x18Fu,
        "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        v23);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&propSetHelper.m_propSetInsp);
  WindowsDeleteString(0LL);
  return 0LL;
}
