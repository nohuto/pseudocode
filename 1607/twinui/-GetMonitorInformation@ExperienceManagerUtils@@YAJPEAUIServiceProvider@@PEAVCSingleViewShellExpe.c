/*
 * XREFs of ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800CE618
 * Callers:
 *     ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ @ 0x1800516E0 (-PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ.c)
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x1800519BC (-SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z.c)
 *     ?OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800521F0 (-OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180052360 (-OnViewCloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x1800FB4A4 (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 *     ?Hide@CStartExperienceManager@@UEAAJI@Z @ 0x1800FC180 (-Hide@CStartExperienceManager@@UEAAJI@Z.c)
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180364FB8 (-EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPearlRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x18006FC90 (-GetPearlRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18006FCB0 (-GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180073080 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?GetMonitor@XamlLauncher@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x1800FDC80 (-GetMonitor@XamlLauncher@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ExperienceManagerUtils::GetMonitorInformation(
        ExperienceManagerUtils *this,
        struct IServiceProvider *a2,
        struct CSingleViewShellExperience *a3,
        struct tagRECT *a4,
        enum EDGEUI_TRAYSTUCKPLACE *a5,
        bool *a6,
        struct tagRECT *a7)
{
  int v10; // eax
  unsigned int v11; // edi
  XamlLauncher *v12; // rbx
  int (*v13)(XamlLauncher *__hidden, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rax
  int Handle; // eax
  HRESULT v17; // eax
  struct tagRECT *v18; // rbx
  __int64 (__fastcall *v19)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *); // rax
  int TrayStuckPlace; // eax
  __int64 (__fastcall *v21)(struct tagRECT *, struct tagRECT *); // rax
  int PearlRect; // eax
  HWND WindowW; // rax
  ULONG (__cdecl *v24)(IUnknown *__hidden); // rax
  int WorkArea; // eax
  LANGID ThreadUILanguage; // ax
  __int64 v28; // rdx
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  int v31; // eax
  int v32; // [rsp+28h] [rbp-61h]
  IUnknown *punk; // [rsp+38h] [rbp-51h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-49h] BYREF
  LONG v35; // [rsp+48h] [rbp-41h] BYREF
  XamlLauncher *v36; // [rsp+50h] [rbp-39h] BYREF
  HMONITOR v37[2]; // [rsp+58h] [rbp-31h] BYREF
  struct tagRECT v38; // [rsp+68h] [rbp-21h] BYREF
  struct tagRECT v39; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+47h]

  v37[1] = (HMONITOR)-2LL;
  *(_QWORD *)&v38.left = 0LL;
  *(_QWORD *)&v38.right = 0LL;
  *(_OWORD *)a3 = 0u;
  a4->left = 3;
  *(_BYTE *)a5 = 0;
  if ( a6 )
  {
    *(_QWORD *)&v38.left = 0LL;
    *(_QWORD *)&v38.right = 0LL;
    *(_OWORD *)a6 = 0u;
  }
  if ( a7 )
    *(_QWORD *)&a7->left = 0LL;
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v36);
  v10 = (*(__int64 (__fastcall **)(ExperienceManagerUtils *, SID *, GUID *, XamlLauncher **))(*(_QWORD *)this + 24LL))(
          this,
          &SID_ImmersiveLauncher,
          &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
          &v36);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x118,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)v10,
      v32);
    goto LABEL_31;
  }
  punk = 0LL;
  v12 = v36;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  v13 = *(int (**)(XamlLauncher *__hidden, struct IImmersiveMonitor **))(*(_QWORD *)v12 + 88LL);
  if ( v13 == XamlLauncher::GetMonitor )
    Monitor = XamlLauncher::GetMonitor(v12, (struct IImmersiveMonitor **)&punk);
  else
    Monitor = ((__int64 (__fastcall *)(XamlLauncher *, IUnknown **))v13)(v12, &punk);
  v11 = Monitor;
  if ( Monitor < 0 )
  {
    v28 = 283LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)v11,
      v32);
    goto LABEL_30;
  }
  Release = punk->__vftable[1].Release;
  if ( (char *)Release == (char *)CImmersiveMonitor::GetHandle )
    Handle = CImmersiveMonitor::GetHandle((CImmersiveMonitor *)punk, v37);
  else
    Handle = ((__int64 (__fastcall *)(IUnknown *, HMONITOR *))Release)(punk, v37);
  v11 = Handle;
  if ( Handle < 0 )
  {
    v28 = 286LL;
    goto LABEL_37;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v17 = IUnknown_QueryService(punk, (const GUID *const)&SID_EdgeUi, &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e, &ppvOut);
  v11 = v17;
  if ( v17 < 0 )
  {
    v29 = (unsigned int)v17;
    v30 = 289LL;
    goto LABEL_48;
  }
  v18 = (struct tagRECT *)ppvOut;
  v19 = *(__int64 (__fastcall **)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *))(*(_QWORD *)ppvOut + 80LL);
  if ( v19 == CEdgeUiManager::GetTrayStuckPlace )
  {
    TrayStuckPlace = CEdgeUiManager::GetTrayStuckPlace((CEdgeUiManager *)ppvOut, (enum EDGEUI_TRAYSTUCKPLACE *)&v35);
  }
  else
  {
    TrayStuckPlace = v19((CEdgeUiManager *)ppvOut, (enum EDGEUI_TRAYSTUCKPLACE *)&v35);
    v18 = (struct tagRECT *)ppvOut;
  }
  v11 = TrayStuckPlace;
  if ( TrayStuckPlace < 0 )
  {
    v30 = 292LL;
LABEL_47:
    v29 = v11;
    goto LABEL_48;
  }
  v21 = *(__int64 (__fastcall **)(struct tagRECT *, struct tagRECT *))(*(_QWORD *)&v18->left + 112LL);
  if ( v21 == CEdgeUiManager::GetPearlRect )
    PearlRect = CEdgeUiManager::GetPearlRect(v18, &v39);
  else
    PearlRect = v21(v18, &v39);
  v11 = PearlRect;
  if ( PearlRect < 0 )
  {
    v30 = 295LL;
    goto LABEL_47;
  }
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || !GetPropW(WindowW, L"IsAutoHideEnabled") )
  {
    v24 = punk->__vftable[3].Release;
    if ( (char *)v24 == (char *)CImmersiveMonitor::GetWorkArea )
      WorkArea = CImmersiveMonitor::GetWorkArea((CImmersiveMonitor *)punk, &v38);
    else
      WorkArea = ((__int64 (__fastcall *)(IUnknown *, struct tagRECT *))v24)(punk, &v38);
    v11 = WorkArea;
    if ( WorkArea >= 0 )
      goto LABEL_24;
    v30 = 305LL;
    goto LABEL_47;
  }
  v31 = (*(__int64 (__fastcall **)(void *, struct tagRECT *))(*(_QWORD *)ppvOut + 152LL))(ppvOut, &v38);
  v11 = v31;
  if ( v31 >= 0 )
  {
LABEL_24:
    *(struct tagRECT *)a3 = v38;
    a4->left = v35;
    ThreadUILanguage = GetThreadUILanguage();
    *(_BYTE *)a5 = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
    if ( a6 )
      *(struct tagRECT *)a6 = v39;
    if ( a7 )
      *(HMONITOR *)&a7->left = v37[0];
    v11 = 0;
    goto LABEL_29;
  }
  v29 = (unsigned int)v31;
  v30 = 301LL;
LABEL_48:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v30,
    (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
    (const char *)v29,
    v32);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
LABEL_31:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v36);
  return v11;
}
