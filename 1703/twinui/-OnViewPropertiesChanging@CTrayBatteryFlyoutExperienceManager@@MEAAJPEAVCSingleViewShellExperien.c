/*
 * XREFs of ?OnViewPropertiesChanging@CTrayBatteryFlyoutExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180261D90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x1800477FC (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x18027B07C (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 */

HRESULT __fastcall CTrayBatteryFlyoutExperienceManager::OnViewPropertiesChanging(
        CTrayBatteryFlyoutExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  const char *v3; // r9
  int Height; // edx
  int v6; // eax
  int Width; // edx
  bool v8; // zf
  HRESULT v9; // eax
  HRESULT v10; // ebx
  HWND__ *hwnd; // [rsp+20h] [rbp-38h] BYREF
  tagRECT flyoutRect; // [rsp+28h] [rbp-30h] BYREF
  tagRECT ownerRect; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  CBaseTrayFlyoutExperienceManager::GetViewWindow(
    (CBaseTrayFlyoutExperienceManager *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> >,1,0>::IWeakReferenceSource::IUnknown::__vftable,
    &hwnd);
  if ( !GetWindowRect(hwnd, &ownerRect) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x4Fu,
             "shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
             v3);
  Height = (int)sender->_desiredSize.Height;
  *(_QWORD *)&flyoutRect.right = *(_QWORD *)&ownerRect.right;
  v6 = ownerRect.bottom - Height;
  Width = (int)sender->_desiredSize.Width;
  flyoutRect.top = v6;
  v8 = sender->_viewWrapper.ptr_ == 0LL;
  flyoutRect.left = ownerRect.right - Width;
  if ( v8 )
    return 0;
  v9 = CSingleViewShellExperience::SetPosition(sender, &flyoutRect);
  v10 = v9;
  if ( v9 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x5Cu,
    "shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
    v9);
  return v10;
}
