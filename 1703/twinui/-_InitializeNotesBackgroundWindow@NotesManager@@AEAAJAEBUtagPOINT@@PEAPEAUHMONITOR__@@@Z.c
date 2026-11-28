/*
 * XREFs of ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x180361A28
 * Callers:
 *     ?_ShowNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x18036548C (-_ShowNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x180018044 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WIWMultiMonitorSupport@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180274B14 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WIWMultiMonitorSupport@@@wil@@CAX_NW.c)
 *     ??$Start@$$V@InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x1803421C4 (--$Start@$$V@InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     ??1InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803443E0 (--1InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::IsHighContrastEnabled @ 0x180347B78 (_anonymous_namespace_--IsHighContrastEnabled.c)
 *     _anonymous_namespace_::IsTransparencyEnabled @ 0x180347D28 (_anonymous_namespace_--IsTransparencyEnabled.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x18035FA70 (-_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?_RegisterWindowClasses@NotesManager@@AEAAJXZ @ 0x1803635E0 (-_RegisterWindowClasses@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_InitializeNotesBackgroundWindow(
        NotesManager *this,
        const tagPOINT *ptReference,
        HMONITOR__ **hMonitor)
{
  NotesManager *v6; // rcx
  HRESULT MonitorForAllStickies; // eax
  wil::ReportingKind v8; // edx
  bool v9; // cl
  unsigned __int64 v10; // r8
  unsigned int LastError; // ebx
  unsigned int v12; // edx
  char v13; // di
  const char *v14; // r9
  HMONITOR v15; // rbx
  unsigned int v16; // edx
  HWND__ *WindowInBand; // rax
  char IsTransparencyEnabled; // bl
  bool IsHighContrastEnabled; // al
  BOOL v20; // eax
  const char *v21; // r9
  HRESULT v22; // edx
  HMONITOR v24; // [rsp+78h] [rbp-90h] BYREF
  tagMONITORINFO mi; // [rsp+80h] [rbp-88h] BYREF
  NotesManagerTraceLogging::InitializeNotesBackgroundWindow activity; // [rsp+B0h] [rbp-58h] BYREF
  void *retaddr; // [rsp+230h] [rbp+128h]

  *(_QWORD *)&mi.cbSize = -2LL;
  NotesManagerTraceLogging::InitializeNotesBackgroundWindow::Start<>(
    (NotesManagerTraceLogging::InitializeNotesBackgroundWindow *)&activity.m_callbackHolder,
    (__int64)ptReference,
    (bool)hMonitor);
  MonitorForAllStickies = NotesManager::_RegisterWindowClasses(v6);
  LastError = MonitorForAllStickies;
  if ( MonitorForAllStickies < 0 )
  {
    v12 = 4144;
LABEL_6:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      MonitorForAllStickies);
    goto LABEL_22;
  }
  wil::Feature<__WilFeatureTraits_Feature_WIWMultiMonitorSupport>::ReportUsageToService(v9, v8, v10);
  v13 = 1;
  if ( (unsigned int)NotesManager::_GetViewCount(this) <= 1 )
    goto LABEL_8;
  MonitorForAllStickies = NotesManager::_GetMonitorForAllStickies(this, &v24);
  LastError = MonitorForAllStickies;
  if ( MonitorForAllStickies < 0 )
  {
    v12 = 4157;
    goto LABEL_6;
  }
  v15 = v24;
  if ( !v24 )
LABEL_8:
    v15 = MonitorFromPoint(*ptReference, 2u);
  *hMonitor = v15;
  if ( !v15 )
  {
    v16 = 4170;
LABEL_15:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v16,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v14);
    goto LABEL_22;
  }
  mi.rcMonitor.top = 40;
  memset_0(&mi.rcMonitor.right, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v15, (LPMONITORINFO)&mi.rcMonitor.top) )
  {
    v16 = 4173;
    goto LABEL_15;
  }
  WindowInBand = (HWND__ *)CreateWindowInBandEx(
                             134742144LL,
                             L"StickyNotesBackgroundWindow",
                             0LL,
                             2348810240LL,
                             mi.rcMonitor.right,
                             mi.rcMonitor.bottom,
                             mi.rcWork.left - mi.rcMonitor.right,
                             mi.rcWork.top - mi.rcMonitor.bottom,
                             0LL,
                             0LL,
                             &CLSID_OpenControlPanel,
                             this,
                             13,
                             1);
  this->m_notesBackgroundHwnd = WindowInBand;
  if ( !WindowInBand )
  {
    v16 = 4193;
    goto LABEL_15;
  }
  IsTransparencyEnabled = anonymous_namespace_::IsTransparencyEnabled();
  IsHighContrastEnabled = anonymous_namespace_::IsHighContrastEnabled();
  if ( !IsTransparencyEnabled || IsHighContrastEnabled )
    v13 = 0;
  v20 = SetLayeredWindowAttributes(this->m_notesBackgroundHwnd, 0, v13 != 0 ? -52 : -1, 2u);
  LOBYTE(v22) = v20;
  if ( !v20 )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0x1067u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v21);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    v22);
  LastError = 0;
LABEL_22:
  NotesManagerTraceLogging::InitializeNotesBackgroundWindow::~InitializeNotesBackgroundWindow((NotesManagerTraceLogging::InitializeNotesBackgroundWindow *)&activity.m_callbackHolder);
  return LastError;
}
