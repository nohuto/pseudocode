/*
 * XREFs of ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x180040C8C
 * Callers:
 *     ?OnViewShowing@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180018F70 (-OnViewShowing@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?WorkAreaMayHaveChanged@CStartExperienceManager@@UEAAJXZ @ 0x1800410A0 (-WorkAreaMayHaveChanged@CStartExperienceManager@@UEAAJXZ.c)
 *     ?OnViewPropertiesChanging@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180041760 (-OnViewPropertiesChanging@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?UpdatePosition@CStartExperienceManager@@UEAAX_N@Z @ 0x180261370 (-UpdatePosition@CStartExperienceManager@@UEAAX_N@Z.c)
 * Callees:
 *     ?Initialize@CStartSizingFrame@@QEAAJPEAVCSingleViewShellExperience@@PEAUIStartSizingFrameCallback@@@Z @ 0x1800163F0 (-Initialize@CStartSizingFrame@@QEAAJPEAVCSingleViewShellExperience@@PEAUIStartSizingFrameCallbac.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800390FC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@C.c)
 *     ?GetBorderFlagFromStuckEdge@CStartExperienceManager@@AEAA?AW4Border@CSingleViewShellExperience@@W4EDGEUI_TRAYSTUCKPLACE@@_NE@Z @ 0x180041204 (-GetBorderFlagFromStuckEdge@CStartExperienceManager@@AEAA-AW4Border@CSingleViewShellExperience@@.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x180047650 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x1800477FC (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$Start@$$V@StartMenuReposition@StartMenuExperienceTelemetry@@SA?AV01@XZ @ 0x18008FE18 (--$Start@$$V@StartMenuReposition@StartMenuExperienceTelemetry@@SA-AV01@XZ.c)
 *     ?Stop@?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180090174 (-Stop@-$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??$ReportWindowPosition@AEAJAEAJJJAEAEAEBH@StartMenuReposition@StartMenuExperienceTelemetry@@QEAAXAEAJ0$$QEAJ1AEAEAEBH@Z @ 0x180090314 (--$ReportWindowPosition@AEAJAEAJJJAEAEAEBH@StartMenuReposition@StartMenuExperienceTelemetry@@QEA.c)
 *     ??1StartMenuReposition@StartMenuExperienceTelemetry@@QEAA@XZ @ 0x18009042C (--1StartMenuReposition@StartMenuExperienceTelemetry@@QEAA@XZ.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800A9B54 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?CapStartHeightIfNecessary@CStartSizingFrame@@QEAAHH@Z @ 0x1800B5FE8 (-CapStartHeightIfNecessary@CStartSizingFrame@@QEAAHH@Z.c)
 *     ?GetTopBorder@CStartSizingFrame@@QEBAHXZ @ 0x1800B6038 (-GetTopBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?GetBottomBorder@CStartSizingFrame@@QEBAHXZ @ 0x1800B6058 (-GetBottomBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?UpdateMaximumSizes@CStartSizingFrame@@AEAAJXZ @ 0x1800B6110 (-UpdateMaximumSizes@CStartSizingFrame@@AEAAJXZ.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x1800CBD60 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall CStartExperienceManager::PositionMenu(
        CStartExperienceManager *this,
        CSingleViewShellExperience *sender,
        CStartExperienceManager::PositionMenuFlags flags)
{
  char v3; // di
  int Width; // r15d
  int Height; // r12d
  CSingleViewShellExperience *v8; // rdx
  HRESULT MonitorInformation; // eax
  unsigned int v10; // ebx
  CStartSizingFrame *p_m_sizingFrame; // r14
  EDGEUI_TRAYSTUCKPLACE v12; // ebx
  int started; // edx
  wil::ReportingKind v14; // edx
  CStartExperienceManager *v15; // rcx
  unsigned __int64 v16; // r8
  int v17; // r10d
  CSingleViewShellExperience::Border BorderFlagFromStuckEdge; // edx
  unsigned int v19; // r9d
  int v20; // r10d
  ACCENT_STATE v21; // eax
  HRESULT v22; // edx
  int v23; // ecx
  int v24; // r8d
  int v25; // r12d
  int v26; // r9d
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // r15
  HWND__ *hwnd; // rsi
  int v29; // edi
  int v30; // edi
  int TopBorder; // eax
  int v32; // ebx
  HWND v33; // rax
  long double m_backgroundOpacity; // xmm0_8
  unsigned int v36; // edx
  tagRECT *accentState; // [rsp+28h] [rbp-E0h]
  unsigned int dwTransparencyEnabled; // [rsp+48h] [rbp-C0h] BYREF
  int isTransparent; // [rsp+4Ch] [rbp-BCh] BYREF
  HMONITOR__ *hMon; // [rsp+50h] [rbp-B8h] BYREF
  Geometry::CRect rcPearl; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+68h] [rbp-A0h]
  _BYTE rc[25]; // [rsp+70h] [rbp-98h] OVERLAPPED BYREF
  void *retaddr; // [rsp+210h] [rbp+108h]

  *(_QWORD *)rc = -2LL;
  v3 = flags;
  StartMenuExperienceTelemetry::StartMenuReposition::Start<>((StartMenuExperienceTelemetry::StartMenuReposition *)&rc[24]);
  Width = (int)sender->_desiredSize.Width;
  Height = (int)sender->_desiredSize.Height;
  *(_OWORD *)&rc[8] = 0LL;
  *(_QWORD *)&rcPearl.right = 0LL;
  v42 = 0LL;
  MonitorInformation = ExperienceManagerUtils::GetMonitorInformation(
                         this->m_immersiveShell.ptr_,
                         v8,
                         (tagRECT *)&rc[8],
                         (EDGEUI_TRAYSTUCKPLACE *)&isTransparent,
                         (bool *)&dwTransparencyEnabled,
                         (tagRECT *)&rcPearl.right,
                         (HMONITOR__ **)&rcPearl);
  v10 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v36 = 852;
    goto LABEL_40;
  }
  p_m_sizingFrame = &this->m_sizingFrame;
  this->m_sizingFrame.m_dpi = ExperienceManagerUtils::ScaleByPerMonitorDPI(96, *(HMONITOR__ **)&rcPearl.left);
  v12 = isTransparent;
  this->m_sizingFrame.m_stuckPlace = isTransparent;
  CStartSizingFrame::UpdateMaximumSizes(&this->m_sizingFrame);
  if ( !sender->_fullScreen )
  {
    if ( Width >= *(_DWORD *)&rc[16] - *(_DWORD *)&rc[8] )
      Width = *(_DWORD *)&rc[16] - *(_DWORD *)&rc[8];
    if ( Height >= *(_DWORD *)&rc[20] - *(_DWORD *)&rc[12] )
      Height = *(_DWORD *)&rc[20] - *(_DWORD *)&rc[12];
    started = CStartSizingFrame::CapStartHeightIfNecessary(&this->m_sizingFrame, Height);
    if ( v12 == EUITSP_RIGHT )
      goto LABEL_35;
    if ( ((v12 - 1) & 0xFFFFFFFD) != 0 )
    {
LABEL_12:
      *(_DWORD *)&rc[16] = Width + *(_DWORD *)&rc[8];
      *(_DWORD *)&rc[20] = started + *(_DWORD *)&rc[12];
      goto LABEL_13;
    }
    if ( (_BYTE)dwTransparencyEnabled )
LABEL_35:
      *(_DWORD *)&rc[8] = *(_DWORD *)&rc[16] - Width;
    if ( v12 == EUITSP_BOTTOM )
      *(_DWORD *)&rc[12] = *(_DWORD *)&rc[20] - started;
    goto LABEL_12;
  }
LABEL_13:
  LODWORD(hMon) = 0;
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
         L"EnableTransparency",
         (unsigned int *)&hMon) < 0
    || (_DWORD)hMon )
  {
    wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsageToService((bool)v15, v14, v16);
    v17 = 1;
  }
  else
  {
    v17 = 0;
  }
  HIDWORD(hMon) = v17;
  BorderFlagFromStuckEdge = CStartExperienceManager::GetBorderFlagFromStuckEdge(
                              v15,
                              v12,
                              dwTransparencyEnabled,
                              sender->_fullScreen);
  if ( (_BYTE)v19 || !v20 )
    v21 = ACCENT_DISABLED;
  else
    v21 = ACCENT_ENABLE_BLURBEHIND;
  CSingleViewShellExperience::ShowBorder(&this->_viewExperience, BorderFlagFromStuckEdge, v21, v19, accentState);
  isTransparent = *(_DWORD *)&rc[20] - *(_DWORD *)&rc[12];
  rcPearl.left = *(_DWORD *)&rc[16] - *(_DWORD *)&rc[8];
  StartMenuExperienceTelemetry::StartMenuReposition::ReportWindowPosition<long &,long &,long,long,unsigned char &,int const &>(
    (StartMenuExperienceTelemetry::StartMenuReposition *)&rc[24],
    (int *)&rc[8],
    (int *)&rc[12],
    &rcPearl.left,
    &isTransparent,
    &sender->_fullScreen,
    (const int *)&hMon + 1);
  v23 = *(_DWORD *)&rc[16];
  v24 = *(_DWORD *)&rc[8];
  this->_startSize.Width = (float)(*(_DWORD *)&rc[16] - *(_DWORD *)&rc[8]);
  v25 = *(_DWORD *)&rc[20];
  v26 = *(_DWORD *)&rc[12];
  this->_startSize.Height = (float)(*(_DWORD *)&rc[20] - *(_DWORD *)&rc[12]);
  if ( !this->m_sizingFrame.m_isInitialized )
  {
    if ( (v3 & 2) != 0 )
      goto LABEL_21;
    if ( !sender->_fullScreen )
    {
      MonitorInformation = CStartSizingFrame::Initialize(
                             &this->m_sizingFrame,
                             &this->_viewExperience,
                             (IStartSizingFrameCallback *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> >,1,0> & -(__int64)(this != 0LL)));
      v10 = MonitorInformation;
      if ( MonitorInformation >= 0 )
      {
        v25 = *(_DWORD *)&rc[20];
        v23 = *(_DWORD *)&rc[16];
        v26 = *(_DWORD *)&rc[12];
        v24 = *(_DWORD *)&rc[8];
        goto LABEL_31;
      }
      v36 = 897;
LABEL_40:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v36,
        "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        MonitorInformation);
      goto LABEL_27;
    }
  }
LABEL_31:
  if ( (v3 & 2) == 0 && (v3 & 1) == 0 )
  {
    m_backgroundOpacity = this->m_backgroundOpacity;
    this->m_sizingFrame.m_backgroundColor = this->m_backgroundColor;
    this->m_sizingFrame.m_backgroundOpacity = m_backgroundOpacity;
  }
LABEL_21:
  if ( (v3 & 1) == 0 )
  {
    ptr = this->_viewExperience._viewWrapper.ptr_;
    if ( ptr )
    {
      rcPearl.left = v23 - v24;
      hwnd = this->m_sizingFrame._hwnd;
      v29 = v25 - v26 + CStartSizingFrame::GetTopBorder(p_m_sizingFrame);
      v30 = CStartSizingFrame::GetBottomBorder(p_m_sizingFrame) + v29;
      TopBorder = CStartSizingFrame::GetTopBorder(p_m_sizingFrame);
      v32 = *(_DWORD *)&rc[12] - TopBorder;
      v33 = ExperienceManagerUtils::WindowFromViewWrapper(ptr);
      SetWindowPos(hwnd, v33, *(int *)&rc[8], v32, rcPearl.left, v30, 0x410u);
    }
  }
  if ( sender->_viewWrapper.ptr_ )
  {
    MonitorInformation = CSingleViewShellExperience::SetPosition(sender, (const tagRECT *)&rc[8]);
    v10 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v36 = 919;
      goto LABEL_40;
    }
  }
  wil::ActivityBase<StartMenuExperienceLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<StartMenuExperienceLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&rc[24],
    v22);
  v10 = 0;
LABEL_27:
  StartMenuExperienceTelemetry::StartMenuReposition::~StartMenuReposition((StartMenuExperienceTelemetry::StartMenuReposition *)&rc[24]);
  return v10;
}
