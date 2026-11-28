/*
 * XREFs of ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x1800519BC
 * Callers:
 *     ?OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800FBB10 (-OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     StartExperienceWallpaperBackground_CreateInstance @ 0x18003E34C (StartExperienceWallpaperBackground_CreateInstance.c)
 *     ?CreateDCompDevice@DesktopWallpaperHelpers@@SAJPEAPEAUIDCompositionDevice@@@Z @ 0x18004015C (-CreateDCompDevice@DesktopWallpaperHelpers@@SAJPEAPEAUIDCompositionDevice@@@Z.c)
 *     ?CreateDesktopWallpaperHWND@DesktopWallpaperHelpers@@SAJAEBUCRect@Geometry@@PEAPEAUHWND__@@@Z @ 0x180043500 (-CreateDesktopWallpaperHWND@DesktopWallpaperHelpers@@SAJAEBUCRect@Geometry@@PEAPEAUHWND__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800CE618 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     ?UnsetBackgroundImage@CStartExperienceManager@@AEAAJXZ @ 0x1800FB3CC (-UnsetBackgroundImage@CStartExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWallpaperBackground@@@WRL@Microsoft@@IEAAKXZ @ 0x1801A4FBC (-InternalRelease@-$ComPtr@UIWallpaperBackground@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CStartExperienceManager::SetBackgroundImage(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  int MonitorInformation; // eax
  struct IServiceProvider *v9; // rdx
  int v10; // edx
  int v11; // r8d
  int v12; // eax
  int v13; // ecx
  HWND v14; // r14
  struct IDCompositionDevice *v15; // rbx
  __int64 v16; // rcx
  int started; // eax
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rax
  __int64 v24; // rdx
  __int64 v25; // rdx
  int v26; // [rsp+28h] [rbp-49h]
  HMONITOR *v27; // [rsp+40h] [rbp-31h]
  HWND hWnd[2]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v29; // [rsp+58h] [rbp-19h] BYREF
  __int64 v30; // [rsp+60h] [rbp-11h] BYREF
  struct IDCompositionDevice *v31; // [rsp+68h] [rbp-9h] BYREF
  __int64 v32; // [rsp+70h] [rbp-1h] BYREF
  __int64 v33; // [rsp+78h] [rbp+7h] BYREF
  __int64 v34; // [rsp+80h] [rbp+Fh]
  __int64 v35; // [rsp+88h] [rbp+17h]
  bool v36; // [rsp+90h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  HWND v38; // [rsp+D8h] [rbp+67h] BYREF
  int v39; // [rsp+F0h] [rbp+7Fh] BYREF

  v35 = -2LL;
  v34 = a3;
  v5 = (_QWORD *)(a1 + 648);
  if ( *(_QWORD *)(a1 + 648) )
    CStartExperienceManager::UnsetBackgroundImage((CStartExperienceManager *)a1);
  v31 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  v6 = DesktopWallpaperHelpers::CreateDCompDevice(&v31);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3EE,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v6,
      v26);
    goto LABEL_24;
  }
  v30 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v30);
  MonitorInformation = (**(__int64 (__fastcall ***)(struct IDCompositionDevice *, GUID *, __int64 *))v31)(
                         v31,
                         &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0,
                         &v30);
  v7 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v24 = 1009LL;
  }
  else
  {
    MonitorInformation = ExperienceManagerUtils::GetMonitorInformation(
                           *(ExperienceManagerUtils **)(a1 + 520),
                           v9,
                           (struct CSingleViewShellExperience *)hWnd,
                           (struct tagRECT *)&v39,
                           (enum EDGEUI_TRAYSTUCKPLACE *)&v38,
                           &v36,
                           0LL,
                           v27);
    v7 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v24 = 1015LL;
    }
    else
    {
      v10 = (int)*(float *)&v34;
      v11 = (int)*((float *)&v34 + 1);
      if ( v39 == 2 )
      {
        v12 = LODWORD(hWnd[1]) - v10;
        LODWORD(hWnd[0]) = LODWORD(hWnd[1]) - v10;
      }
      else
      {
        v12 = (int)hWnd[0];
      }
      if ( v39 == 3 )
      {
        v13 = HIDWORD(hWnd[1]) - v11;
        HIDWORD(hWnd[0]) = HIDWORD(hWnd[1]) - v11;
      }
      else
      {
        v13 = HIDWORD(hWnd[0]);
      }
      LODWORD(hWnd[1]) = v10 + v12;
      HIDWORD(hWnd[1]) = v13 + v11;
      MonitorInformation = DesktopWallpaperHelpers::CreateDesktopWallpaperHWND(
                             (const struct Geometry::CRect *)hWnd,
                             &v38);
      v7 = MonitorInformation;
      if ( MonitorInformation >= 0 )
      {
        v14 = v38;
        wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)hWnd, &v38);
        v29 = 0LL;
        v15 = v31;
        Microsoft::WRL::ComPtr<IWallpaperBackground>::InternalRelease(&v29);
        started = StartExperienceWallpaperBackground_CreateInstance(v16, &v29, v14, v15);
        v7 = started;
        if ( started < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x413,
            (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
            (const char *)(unsigned int)started,
            v26);
LABEL_21:
          Microsoft::WRL::ComPtr<IWallpaperBackground>::InternalRelease(&v29);
          if ( LOBYTE(hWnd[1]) )
          {
            LOBYTE(hWnd[1]) = 0;
            DestroyWindow(hWnd[0]);
          }
          goto LABEL_23;
        }
        v33 = 0LL;
        v18 = v29;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
        v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 24LL))(v18, &v33);
        v7 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x416,
            (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
            (const char *)(unsigned int)v19,
            v26);
          goto LABEL_20;
        }
        v32 = 0LL;
        v20 = v30;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
        v21 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v20 + 232LL))(
                v20,
                a2,
                &GUID_eacdd04c_117e_4e17_88f4_d1b12b0e3d89,
                &v32);
        v7 = v21;
        if ( v21 < 0 )
        {
          v25 = 1051LL;
        }
        else
        {
          v21 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 24LL))(v32, v33);
          v7 = v21;
          if ( v21 < 0 )
          {
            v25 = 1052LL;
          }
          else
          {
            v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30);
            v7 = v21;
            if ( v21 >= 0 )
            {
              Microsoft::WRL::ComPtr<IWallpaperBackground>::InternalRelease(v5);
              v22 = v29;
              if ( v29 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
                v22 = v29;
              }
              *v5 = v22;
              *(_QWORD *)(a1 + 656) = v14;
              LOBYTE(hWnd[1]) = 0;
              v7 = 0;
              goto LABEL_19;
            }
            v25 = 1053LL;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
          (const char *)(unsigned int)v21,
          v26);
LABEL_19:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
LABEL_20:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
        goto LABEL_21;
      }
      v24 = 1036LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v24,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)(unsigned int)MonitorInformation,
    v26);
LABEL_23:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v30);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  return v7;
}
