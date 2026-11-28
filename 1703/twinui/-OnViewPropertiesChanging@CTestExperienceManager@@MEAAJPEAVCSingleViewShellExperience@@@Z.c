/*
 * XREFs of ?OnViewPropertiesChanging@CTestExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025F150
 * Callers:
 *     <none>
 * Callees:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004769C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x1800477FC (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall CTestExperienceManager::OnViewPropertiesChanging(
        CTestExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  int Width; // r14d
  int Height; // r15d
  HMONITOR v6; // rdi
  const char *v7; // r9
  unsigned int v8; // edx
  HRESULT v10; // eax
  HRESULT v11; // ebx
  tagRECT rc; // [rsp+20h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]

  if ( sender->_viewWrapper.ptr_ )
  {
    Width = (int)sender->_desiredSize.Width;
    Height = (int)sender->_desiredSize.Height;
    v6 = MonitorFromPoint(0LL, 0);
    if ( v6 == (HMONITOR)-1LL )
    {
      v8 = 71;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               v8,
               "shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
               v7);
    }
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( !GetMonitorInfoW(v6, &mi) )
    {
      v8 = 73;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               v8,
               "shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
               v7);
    }
    rc.left = (mi.rcWork.right - mi.rcWork.left - Width) / 2;
    rc.top = (mi.rcWork.bottom - mi.rcWork.top - Height) / 2;
    rc.right = rc.left + Width;
    rc.bottom = Height + rc.top;
    v10 = CSingleViewShellExperience::SetPosition(sender, &rc);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4Fu,
        "shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
        v10);
      return v11;
    }
    CSingleViewShellExperience::Show(
      (CSingleViewShellExperience *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0>,
      Normal);
  }
  return 0;
}
