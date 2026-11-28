/*
 * XREFs of ?OnEventQueued@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18027B650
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
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA @ 0x18012FCB0 (--_9IPropertyValue@Foundation@Windows@@$BJI@AA.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x18027B07C (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?HideFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJXZ @ 0x18027B288 (-HideFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnEventQueued(
        CBaseTrayFlyoutExperienceManager *this,
        CSingleViewShellExperience *sender,
        HSTRING eventName,
        Windows::Foundation::Collections::IPropertySet *propSet)
{
  int PropVal; // ebx
  __int64 v9; // rax
  bool v10; // al
  Microsoft::WRL::Details::Dummy v11; // r8
  Microsoft::WRL::Details::Dummy v12; // r8
  __int64 v13; // rax
  __int64 v14; // rbx
  HSTRING__ *v15; // rbx
  HRESULT v16; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v18; // rax
  bool v19; // al
  __int64 v20; // rcx
  HWND__ *hwnd; // [rsp+30h] [rbp-29h] BYREF
  Microsoft::WRL::Wrappers::HString windowTitle; // [rsp+38h] [rbp-21h]
  Windows::Internal::ShellHelpers::PropertySetHelper propSetHelper; // [rsp+40h] [rbp-19h] BYREF
  __int64 v25; // [rsp+48h] [rbp-11h]
  Microsoft::WRL::Wrappers::HStringReference v26; // [rsp+50h] [rbp-9h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  v25 = -2LL;
  PropVal = 0;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v26,
    (const wchar_t **)&FlyoutExperienceEvents::NotifyWindowName_1,
    (Microsoft::WRL::Details::Dummy)eventName);
  v10 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v9 + 24)) == 0;
  v26.hstr_ = 0LL;
  if ( v10 )
  {
    propSetHelper.m_propSetInsp.ptr_ = propSet;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&propSetHelper.m_propSetInsp);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v26,
      (const wchar_t **)&FlyoutExperienceEvents::NotifyWindowNamePropSetKey_Name_1,
      v12);
    v14 = v13;
    WindowsDeleteString(0LL);
    windowTitle.hstr_ = 0LL;
    v15 = *(HSTRING__ **)(v14 + 24);
    hwnd = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hwnd);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
                &propSetHelper,
                v15,
                (Windows::Foundation::IPropertyValue **)&hwnd);
    if ( PropVal >= 0 )
    {
      v16 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)hwnd);
      PropVal = v16;
      if ( v16 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hwnd);
        PropVal = 0;
LABEL_7:
        v26.hstr_ = 0LL;
        if ( PropVal >= 0 )
        {
          if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(windowTitle.hstr_, 0LL) )
          {
            PropVal = CBaseTrayFlyoutExperienceManager::GetViewWindow(
                        (CBaseTrayFlyoutExperienceManager *)((char *)this - 48),
                        &hwnd);
            if ( PropVal >= 0 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(windowTitle.hstr_, 0LL);
              SetWindowTextW(hwnd, StringRawBuffer);
            }
          }
        }
        WindowsDeleteString(windowTitle.hstr_);
        windowTitle.hstr_ = 0LL;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&propSetHelper.m_propSetInsp);
        goto LABEL_14;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x28u, "internal\\shell\\inc\\propertysethelpers.h", v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hwnd);
    goto LABEL_7;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v26,
    (const wchar_t **)&FlyoutExperienceEvents::Dismiss_1,
    v11);
  v19 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v18 + 24)) == 0;
  v26.hstr_ = 0LL;
  if ( v19 )
    CBaseTrayFlyoutExperienceManager::HideFlyout((CBaseTrayFlyoutExperienceManager *)((char *)this - 48));
LABEL_14:
  v20 = *(_QWORD *)&this->_hideAnimation._isAnimating;
  if ( v20 )
    (*(void (__fastcall **)(__int64, CSingleViewShellExperience *, HSTRING, Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v20 + 88LL))(
      v20,
      sender,
      eventName,
      propSet);
  return (unsigned int)PropVal;
}
