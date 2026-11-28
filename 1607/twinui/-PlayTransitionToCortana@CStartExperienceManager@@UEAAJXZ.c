/*
 * XREFs of ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ @ 0x1800516E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ??$_SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJUSize@63@PEAPEAUIInspectable@@@Z1@Z @ 0x180065DF8 (--$_SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPE.c)
 *     ??$_SetValue@N@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJNPEAPEAUIInspectable@@@ZN@Z @ 0x180065ED0 (--$_SetValue@N@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800CE618 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1801120C8 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180114770 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18017A1A4 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019DA80 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CStartExperienceManager::PlayTransitionToCortana(
        CStartExperienceManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  const char *v3; // r9
  struct IServiceProvider *v4; // rdx
  int MonitorInformation; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rax
  bool v12; // zf
  bool v13; // bl
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rax
  struct Windows::Foundation::Collections::IPropertySet *v18; // r9
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // [rsp+28h] [rbp-E0h]
  HMONITOR *v23; // [rsp+40h] [rbp-C8h]
  int v24[2]; // [rsp+48h] [rbp-C0h] BYREF
  HMONITOR hMonitor; // [rsp+50h] [rbp-B8h] BYREF
  struct tagRECT v26; // [rsp+58h] [rbp-B0h] BYREF
  bool v27[16]; // [rsp+68h] [rbp-A0h] BYREF
  HWND hWnd; // [rsp+78h] [rbp-90h] BYREF
  HWND *v29; // [rsp+80h] [rbp-88h] BYREF
  char v30; // [rsp+88h] [rbp-80h]
  int v31; // [rsp+90h] [rbp-78h] BYREF
  _QWORD *v32; // [rsp+98h] [rbp-70h]
  int v33; // [rsp+A0h] [rbp-68h]
  __int64 v34; // [rsp+A8h] [rbp-60h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v36; // [rsp+C8h] [rbp-40h]
  _QWORD v37[2]; // [rsp+D0h] [rbp-38h] BYREF
  tagMONITORINFO mi; // [rsp+E0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v34 = -2LL;
  v37[1] = 0LL;
  v37[0] = 0LL;
  v31 = 19;
  v32 = v37;
  v33 = 16;
  hWnd = ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 38), a2);
  if ( !(unsigned int)SetWindowCompositionAttribute(hWnd, &v31) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x450,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      v3);
  EnableWindow(hWnd, 0);
  hMonitor = (HMONITOR)&hWnd;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v29, &hMonitor);
  MonitorInformation = ExperienceManagerUtils::GetMonitorInformation(
                         *((ExperienceManagerUtils **)this + 61),
                         v4,
                         (struct CSingleViewShellExperience *)&hstringHeader,
                         &v26,
                         (enum EDGEUI_TRAYSTUCKPLACE *)v24,
                         v27,
                         (struct tagRECT *)&hMonitor,
                         v23);
  v6 = MonitorInformation;
  if ( MonitorInformation >= 0 )
  {
    *(_QWORD *)&v26.right = 0LL;
    v36 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v36,
           &v26.right);
    v6 = v7;
    v36 = 0LL;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x468,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v7,
        v22);
      goto LABEL_16;
    }
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v27, *(struct IPropertyStore **)&v26.right);
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( GetMonitorInfoW(hMonitor, &mi) )
    {
      hMonitor = (HMONITOR)*((_QWORD *)this + 79);
      v8 = 320;
      if ( mi.rcMonitor.right - mi.rcMonitor.left >= 1196 )
        v8 = 344;
      *(float *)&hMonitor = (float)v8 + 48.0;
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1805D7478);
      v10 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<Windows::Foundation::Size>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)v27,
              *(HSTRING *)(v9 + 24));
      v6 = v10;
      v36 = 0LL;
      if ( v10 < 0 )
      {
        v21 = 1144LL;
      }
      else
      {
        v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1805D7488);
        v10 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<double>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)v27,
                *(HSTRING *)(v11 + 24));
        v6 = v10;
        v36 = 0LL;
        if ( v10 < 0 )
        {
          v21 = 1147LL;
        }
        else
        {
          if ( LOBYTE(v24[0]) )
            v12 = v26.left == 0;
          else
            v12 = v26.left == 2;
          v13 = !v12;
          v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1805D7490);
          LOBYTE(v15) = v13;
          v10 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
                  v27,
                  *(_QWORD *)(v14 + 24),
                  v16,
                  v15);
          v6 = v10;
          v36 = 0LL;
          if ( v10 < 0 )
          {
            v21 = 1169LL;
          }
          else
          {
            v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1805D7470);
            v10 = CSingleViewShellExperience::Reactivate(
                    (CStartExperienceManager *)((char *)this + 272),
                    *(HSTRING *)(v17 + 24),
                    *(struct Windows::Foundation::Collections::IPropertySet **)&v26.right,
                    v18);
            v6 = v10;
            v36 = 0LL;
            if ( v10 >= 0 )
            {
              *((_BYTE *)this + 640) = 1;
              v30 = 0;
              v6 = 0;
LABEL_15:
              Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v27);
LABEL_16:
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26.right);
              goto LABEL_17;
            }
            v21 = 1174LL;
          }
        }
      }
      v20 = (unsigned int)v10;
    }
    else
    {
      v6 = -2147418113;
      v20 = 2147549183LL;
      v21 = 1136LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)v20,
      v22);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x462,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)(unsigned int)MonitorInformation,
    v22);
LABEL_17:
  if ( v30 )
  {
    v30 = 0;
    EnableWindow(*v29, 1);
  }
  return v6;
}
