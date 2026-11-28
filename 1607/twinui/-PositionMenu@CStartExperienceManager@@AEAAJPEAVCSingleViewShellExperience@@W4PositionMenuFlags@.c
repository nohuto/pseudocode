/*
 * XREFs of ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x1800FB4A4
 * Callers:
 *     ?OnViewShowing@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180052460 (-OnViewShowing@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?WorkAreaMayHaveChanged@CStartExperienceManager@@UEAAJXZ @ 0x1800FB900 (-WorkAreaMayHaveChanged@CStartExperienceManager@@UEAAJXZ.c)
 *     ?OnViewPropertiesChanging@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800FBA80 (-OnViewPropertiesChanging@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?UpdatePosition@CStartExperienceManager@@UEAAX_N@Z @ 0x18035FA10 (-UpdatePosition@CStartExperienceManager@@UEAAX_N@Z.c)
 * Callees:
 *     ?Initialize@CStartSizingFrame@@QEAAJPEAVCSingleViewShellExperience@@PEAUIStartSizingFrameCallback@@@Z @ 0x1800412B0 (-Initialize@CStartSizingFrame@@QEAAJPEAVCSingleViewShellExperience@@PEAUIStartSizingFrameCallbac.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800CE618 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     ?GetBorderFlagFromStuckEdge@CStartExperienceManager@@AEAA?AW4Border@CSingleViewShellExperience@@W4EDGEUI_TRAYSTUCKPLACE@@_NE@Z @ 0x1800FBA3C (-GetBorderFlagFromStuckEdge@CStartExperienceManager@@AEAA-AW4Border@CSingleViewShellExperience@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x180112704 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 *     ?SetPosition@ViewWrapperBase@@UEAAJPEBUtagRECT@@@Z @ 0x18011C780 (-SetPosition@ViewWrapperBase@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18017A1A4 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ??$Start@$$V@StartMenuReposition@StartMenuExperienceTelemetry@@SA?AV01@XZ @ 0x18017AE6C (--$Start@$$V@StartMenuReposition@StartMenuExperienceTelemetry@@SA-AV01@XZ.c)
 *     ?Stop@?$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017AF9C (-Stop@-$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$ReportWindowPosition@AEAJAEAJJJAEAEAEBH@StartMenuReposition@StartMenuExperienceTelemetry@@QEAAXAEAJ0$$QEAJ1AEAEAEBH@Z @ 0x18017B15C (--$ReportWindowPosition@AEAJAEAJJJAEAEAEBH@StartMenuReposition@StartMenuExperienceTelemetry@@QEA.c)
 *     ??1StartMenuReposition@StartMenuExperienceTelemetry@@QEAA@XZ @ 0x18017B2A0 (--1StartMenuReposition@StartMenuExperienceTelemetry@@QEAA@XZ.c)
 *     ?CapStartHeightIfNecessary@CStartSizingFrame@@QEAAHH@Z @ 0x180189B7C (-CapStartHeightIfNecessary@CStartSizingFrame@@QEAAHH@Z.c)
 *     ?GetBottomBorder@CStartSizingFrame@@QEBAHXZ @ 0x180189BD4 (-GetBottomBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?GetTopBorder@CStartSizingFrame@@QEBAHXZ @ 0x180189BE8 (-GetTopBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?UpdateMaximumSizes@CStartSizingFrame@@AEAAJXZ @ 0x180189CB8 (-UpdateMaximumSizes@CStartSizingFrame@@AEAAJXZ.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18018B39C (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStartExperienceManager::PositionMenu(__int64 a1, __int64 a2, char a3)
{
  LONG v6; // edi
  int v7; // r13d
  struct IServiceProvider *v8; // rdx
  int MonitorInformation; // eax
  HMONITOR v10; // r8
  unsigned int v11; // ebx
  CStartSizingFrame *v12; // r14
  unsigned __int32 left; // ebx
  _BYTE *v14; // r12
  int started; // edx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 BorderFlagFromStuckEdge; // rdx
  int v20; // r10d
  char v21; // r9
  unsigned int v22; // eax
  LONG right; // ecx
  LONG v24; // edx
  LONG bottom; // r13d
  LONG top; // r8d
  ExperienceManagerUtils *v27; // r15
  HWND v28; // rsi
  int v29; // edi
  int cy; // edi
  int TopBorder; // eax
  int v32; // ebx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v33; // rdx
  HWND v34; // rax
  ViewWrapperBase *v35; // rcx
  __int64 (__fastcall *v36)(ViewWrapperBase *__hidden, const struct tagRECT *); // rax
  int v37; // eax
  __int64 v39; // xmm0_8
  int v40; // eax
  unsigned __int64 v41; // r9
  __int64 v42; // rdx
  int v43; // [rsp+28h] [rbp-E0h]
  int v44; // [rsp+48h] [rbp-C0h] BYREF
  struct tagRECT v45; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v46; // [rsp+60h] [rbp-A8h]
  bool v47[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+70h] [rbp-98h]
  __int64 X; // [rsp+78h] [rbp-90h]
  struct tagRECT X_8; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v51[320]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  X = -2LL;
  v46 = a2;
  StartMenuExperienceTelemetry::StartMenuReposition::Start<>(v51);
  v6 = (int)*(float *)(a2 + 52);
  v7 = (int)*(float *)(a2 + 56);
  X_8 = 0LL;
  *(_QWORD *)v47 = 0LL;
  v48 = 0LL;
  MonitorInformation = ExperienceManagerUtils::GetMonitorInformation(
                         *(ExperienceManagerUtils **)(a1 + 520),
                         v8,
                         (struct CSingleViewShellExperience *)&X_8,
                         &v45,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&v44,
                         v47,
                         (struct tagRECT *)&v45.bottom);
  v11 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v41 = (unsigned int)MonitorInformation;
    v42 = 837LL;
    goto LABEL_42;
  }
  v12 = (CStartSizingFrame *)(a1 + 688);
  *(_DWORD *)(a1 + 744) = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x60, v45.bottom, v10);
  left = v45.left;
  *(_DWORD *)(a1 + 728) = v45.left;
  CStartSizingFrame::UpdateMaximumSizes((CStartSizingFrame *)(a1 + 688));
  v14 = (_BYTE *)(a2 + 60);
  if ( !*v14 )
  {
    if ( v6 >= X_8.right - X_8.left )
      v6 = X_8.right - X_8.left;
    if ( v7 >= X_8.bottom - X_8.top )
      v7 = X_8.bottom - X_8.top;
    started = CStartSizingFrame::CapStartHeightIfNecessary((CStartSizingFrame *)(a1 + 688), v7);
    if ( left == 2 )
      goto LABEL_37;
    if ( ((left - 1) & 0xFFFFFFFD) != 0 )
    {
LABEL_12:
      X_8.right = v6 + X_8.left;
      X_8.bottom = started + X_8.top;
      goto LABEL_13;
    }
    if ( (_BYTE)v44 )
LABEL_37:
      X_8.left = X_8.right - v6;
    if ( left == 3 )
      X_8.top = X_8.bottom - started;
    goto LABEL_12;
  }
LABEL_13:
  v45.top = 0;
  v45.right = SHRegGetDWORD(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                (const WCHAR *)L"EnableTransparency",
                (unsigned int *)&v45.top) < 0
           || v45.top;
  LOBYTE(v18) = *v14;
  LOBYTE(v17) = v44;
  BorderFlagFromStuckEdge = (unsigned int)CStartExperienceManager::GetBorderFlagFromStuckEdge(v16, left, v17, v18);
  if ( v21 || (v22 = 3, !v20) )
    v22 = 0;
  CSingleViewShellExperience::ShowBorder(a1 + 304, BorderFlagFromStuckEdge, v22, 0LL);
  v45.left = X_8.bottom - X_8.top;
  v45.bottom = X_8.right - X_8.left;
  StartMenuExperienceTelemetry::StartMenuReposition::ReportWindowPosition<long &,long &,long,long,unsigned char &,int const &>(
    (unsigned int)v51,
    (unsigned int)&X_8,
    (unsigned int)&X_8.top,
    (unsigned int)&v45.bottom,
    (__int64)&v45,
    (__int64)v14,
    (__int64)&v45.right);
  right = X_8.right;
  v24 = X_8.left;
  *(float *)(a1 + 664) = (float)(X_8.right - X_8.left);
  bottom = X_8.bottom;
  top = X_8.top;
  *(float *)(a1 + 668) = (float)(X_8.bottom - X_8.top);
  if ( !*(_BYTE *)(a1 + 894) )
  {
    if ( (a3 & 2) != 0 )
      goto LABEL_20;
    if ( !*v14 )
    {
      v40 = CStartSizingFrame::Initialize(
              (CStartSizingFrame *)(a1 + 688),
              (struct CSingleViewShellExperience *)(a1 + 304),
              (struct IStartSizingFrameCallback *)(a1 + 64));
      v11 = v40;
      if ( v40 >= 0 )
      {
        bottom = X_8.bottom;
        right = X_8.right;
        top = X_8.top;
        v24 = X_8.left;
        goto LABEL_31;
      }
      v41 = (unsigned int)v40;
      v42 = 881LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v42,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)v41,
        v43);
      goto LABEL_28;
    }
  }
LABEL_31:
  if ( (a3 & 2) == 0 )
  {
    if ( (a3 & 1) != 0 )
      goto LABEL_23;
    v39 = *(_QWORD *)(a1 + 680);
    *(_DWORD *)(a1 + 732) = *(_DWORD *)(a1 + 676);
    *(_QWORD *)(a1 + 736) = v39;
  }
LABEL_20:
  if ( (a3 & 1) == 0 )
  {
    v27 = *(ExperienceManagerUtils **)(a1 + 336);
    if ( v27 )
    {
      v45.bottom = right - v24;
      v28 = *(HWND *)(a1 + 696);
      v29 = CStartSizingFrame::GetTopBorder(v12) + bottom - top;
      cy = CStartSizingFrame::GetBottomBorder(v12) + v29;
      TopBorder = CStartSizingFrame::GetTopBorder(v12);
      v32 = X_8.top - TopBorder;
      v34 = ExperienceManagerUtils::WindowFromViewWrapper(v27, v33);
      SetWindowPos(v28, v34, X_8.left, v32, v45.bottom, cy, 0x410u);
    }
  }
LABEL_23:
  v35 = *(ViewWrapperBase **)(v46 + 24);
  if ( v35 )
  {
    v36 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden, const struct tagRECT *))(*(_QWORD *)v35 + 32LL);
    v37 = v36 == ViewWrapperBase::SetPosition ? ViewWrapperBase::SetPosition(v35, &X_8) : v36(v35, &X_8);
    v11 = v37;
    if ( v37 < 0 )
    {
      v41 = (unsigned int)v37;
      v42 = 903LL;
      goto LABEL_42;
    }
  }
  wil::ActivityBase<StartMenuExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((StartMenuExperienceTelemetry::StartMenuReposition *)v51);
  v11 = 0;
LABEL_28:
  StartMenuExperienceTelemetry::StartMenuReposition::~StartMenuReposition((StartMenuExperienceTelemetry::StartMenuReposition *)v51);
  return v11;
}
