/*
 * XREFs of ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800A9B54
 * Callers:
 *     ?OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180018B90 (-OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180018DE0 (-OnViewCloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x180040C8C (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 *     ?Hide@CStartExperienceManager@@UEAAJI@Z @ 0x1800419A0 (-Hide@CStartExperienceManager@@UEAAJI@Z.c)
 *     ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ @ 0x180260630 (-PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ.c)
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x180260A18 (-SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z.c)
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180266A00 (-EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180084BA0 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180084C10 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?GetPearlRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x180086420 (-GetPearlRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180086480 (-GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall ExperienceManagerUtils::GetMonitorInformation(
        IServiceProvider *immersiveShell,
        CSingleViewShellExperience *rcWorkArea,
        tagRECT *stuckPlace,
        EDGEUI_TRAYSTUCKPLACE *isRTL,
        bool *rcPearl,
        tagRECT *monitor,
        HMONITOR__ **immersiveShell_0)
{
  HRESULT v10; // eax
  unsigned int v11; // edi
  HMONITOR__ *v12; // rbx
  int v13; // eax
  unsigned int (__fastcall *AddRef)(IUnknown *); // rax
  int Handle; // eax
  HRESULT Service; // eax
  IImmersiveMonitor *ptr; // rbx
  HRESULT (__fastcall *GetOrientation)(IImmersiveMonitor *, unsigned int *); // rax
  int TrayStuckPlace; // eax
  __int64 (__fastcall *GetEffectiveDpi)(CEdgeUiManager *, tagRECT *); // rax
  int PearlRect; // eax
  HWND WindowW; // rax
  HRESULT (__fastcall *OpenCallerProcessHandle)(ICallingProcessInfo *, unsigned int, void **); // rax
  int WorkArea; // eax
  LANGID ThreadUILanguage; // ax
  HRESULT v27; // r9d
  unsigned int v28; // edx
  HRESULT v29; // r9d
  unsigned int v30; // edx
  int v31; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+38h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> stuckPlaceResult; // [rsp+40h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLauncher> spLauncher; // [rsp+48h] [rbp-41h] BYREF
  HMONITOR__ *hMon; // [rsp+50h] [rbp-39h] BYREF
  HMONITOR__ *phMonitor; // [rsp+58h] [rbp-31h] BYREF
  _BYTE rcResult[40]; // [rsp+60h] [rbp-29h] OVERLAPPED BYREF
  void *retaddr; // [rsp+D0h] [rbp+47h]

  *(_QWORD *)rcResult = -2LL;
  *(_QWORD *)&rcResult[8] = 0LL;
  *(_QWORD *)&rcResult[16] = 0LL;
  *stuckPlace = 0u;
  *isRTL = EUITSP_BOTTOM;
  *rcPearl = 0;
  if ( monitor )
  {
    *(_QWORD *)&rcResult[8] = 0LL;
    *(_QWORD *)&rcResult[16] = 0LL;
    *monitor = 0u;
  }
  if ( immersiveShell_0 )
    *immersiveShell_0 = 0LL;
  hMon = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hMon);
  v10 = immersiveShell->QueryService(
          immersiveShell,
          (const _GUID *)&SID_ImmersiveLauncher,
          &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
          (void **)&hMon);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x11Cu,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      v10);
    goto LABEL_29;
  }
  stuckPlaceResult.ptr_ = 0LL;
  v12 = hMon;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&stuckPlaceResult);
  v13 = (*(__int64 (__fastcall **)(HMONITOR__ *, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))(*(_QWORD *)v12 + 88LL))(
          v12,
          &stuckPlaceResult);
  v11 = v13;
  if ( v13 < 0 )
  {
    v27 = v13;
    v28 = 288;
LABEL_34:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v28,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      v27);
    goto LABEL_28;
  }
  AddRef = stuckPlaceResult.ptr_->__vftable[1].AddRef;
  if ( (char *)AddRef == (char *)CImmersiveMonitor::GetHandle )
    Handle = CImmersiveMonitor::GetHandle((CImmersiveMonitor *)stuckPlaceResult.ptr_, &phMonitor);
  else
    Handle = ((__int64 (__fastcall *)(ICallingProcessInfo *, HMONITOR__ **))AddRef)(stuckPlaceResult.ptr_, &phMonitor);
  v11 = Handle;
  if ( Handle < 0 )
  {
    v27 = Handle;
    v28 = 290;
    goto LABEL_34;
  }
  spMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMonitor);
  Service = IUnknown_QueryService(
              stuckPlaceResult.ptr_,
              (const GUID *const)&SID_EdgeUi,
              &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
              (void **)&spMonitor.ptr_);
  v11 = Service;
  if ( Service < 0 )
  {
    v29 = Service;
    v30 = 295;
    goto LABEL_45;
  }
  ptr = spMonitor.ptr_;
  GetOrientation = spMonitor.ptr_->GetOrientation;
  if ( (char *)GetOrientation == (char *)CEdgeUiManager::GetTrayStuckPlace )
  {
    TrayStuckPlace = CEdgeUiManager::GetTrayStuckPlace(
                       (CEdgeUiManager *)spMonitor.ptr_,
                       (EDGEUI_TRAYSTUCKPLACE *)&spLauncher);
  }
  else
  {
    TrayStuckPlace = GetOrientation(spMonitor.ptr_, (unsigned int *)&spLauncher);
    ptr = spMonitor.ptr_;
  }
  v11 = TrayStuckPlace;
  if ( TrayStuckPlace < 0 )
  {
    v30 = 297;
LABEL_44:
    v29 = v11;
    goto LABEL_45;
  }
  GetEffectiveDpi = (__int64 (__fastcall *)(CEdgeUiManager *, tagRECT *))ptr->GetEffectiveDpi;
  if ( GetEffectiveDpi == CEdgeUiManager::GetPearlRect )
    PearlRect = CEdgeUiManager::GetPearlRect((CEdgeUiManager *)ptr, (tagRECT *)&rcResult[24]);
  else
    PearlRect = GetEffectiveDpi((CEdgeUiManager *)ptr, (tagRECT *)&rcResult[24]);
  v11 = PearlRect;
  if ( PearlRect < 0 )
  {
    v30 = 299;
    goto LABEL_44;
  }
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || !GetPropW(WindowW, L"IsAutoHideEnabled") )
  {
    OpenCallerProcessHandle = stuckPlaceResult.ptr_->__vftable[2].OpenCallerProcessHandle;
    if ( (char *)OpenCallerProcessHandle == (char *)CImmersiveMonitor::GetWorkArea )
      WorkArea = CImmersiveMonitor::GetWorkArea((CImmersiveMonitor *)stuckPlaceResult.ptr_, (tagRECT *)&rcResult[8]);
    else
      WorkArea = ((__int64 (__fastcall *)(ICallingProcessInfo *, _BYTE *))OpenCallerProcessHandle)(
                   stuckPlaceResult.ptr_,
                   &rcResult[8]);
    v11 = WorkArea;
    if ( WorkArea >= 0 )
      goto LABEL_22;
    v30 = 310;
    goto LABEL_44;
  }
  v31 = spMonitor.ptr_->__vftable[1].ConnectObject(spMonitor.ptr_, (IUnknown *)&rcResult[8]);
  v11 = v31;
  if ( v31 >= 0 )
  {
LABEL_22:
    *stuckPlace = *(tagRECT *)&rcResult[8];
    *isRTL = (EDGEUI_TRAYSTUCKPLACE)spLauncher.ptr_;
    ThreadUILanguage = GetThreadUILanguage();
    *rcPearl = IsBiDiLocale(ThreadUILanguage) != 0;
    if ( monitor )
      *monitor = *(tagRECT *)&rcResult[24];
    if ( immersiveShell_0 )
      *immersiveShell_0 = phMonitor;
    v11 = 0;
    goto LABEL_27;
  }
  v29 = v31;
  v30 = 306;
LABEL_45:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v30,
    "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
    v29);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMonitor);
LABEL_28:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&stuckPlaceResult);
LABEL_29:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hMon);
  return v11;
}
