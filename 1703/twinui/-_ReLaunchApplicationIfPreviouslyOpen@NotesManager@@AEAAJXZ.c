/*
 * XREFs of ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x18007C7C0
 * Callers:
 *     ?PerformDelayedInitialization@NotesManager@@EEAAJXZ @ 0x18007C9D0 (-PerformDelayedInitialization@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x1800944E4 (-Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ??1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ @ 0x180094600 (--1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??$Start@$$V@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x18009582C (--$Start@$$V@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z @ 0x1803410E0 (--$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_10a592f7850f9759be4fe6bed2001e54___ @ 0x1803419A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_10a592f7850f9759be4fe6bed2001e54___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_ReLaunchApplicationIfPreviouslyOpen(NotesManager *this)
{
  HRESULT v2; // ebx
  bool v3; // di
  wchar_t *pszStringData; // rax
  wchar_t *v6; // rbx
  Windows::Internal::TaskApartment v7; // ecx
  bool isRelaunch; // [rsp+20h] [rbp-178h] BYREF
  unsigned int pdwData[2]; // [rsp+28h] [rbp-170h] BYREF
  __int64 v10; // [rsp+30h] [rbp-168h]
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen activity; // [rsp+40h] [rbp-158h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  v10 = -2LL;
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::Start<>(&activity);
  v2 = 0;
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         L"LaunchOnNextUserSession",
         pdwData) >= 0
    && pdwData[0] )
  {
    v3 = 0;
    pszStringData = this->m_applicationName._pszStringData;
    if ( pszStringData && *pszStringData )
    {
      v3 = 1;
      v6 = this->m_applicationName._pszStringData;
      isRelaunch = 1;
      NotesManagerTelemetry::LaunchApplication<bool>(&isRelaunch);
      *(_QWORD *)pdwData = v6;
      v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_10a592f7850f9759be4fe6bed2001e54___(
             v7,
             (NotesManager::_ReLaunchApplicationIfPreviouslyOpen::__l12::<lambda_10a592f7850f9759be4fe6bed2001e54> *)pdwData);
    }
  }
  else
  {
    v3 = 0;
  }
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::Stop(&activity, v3);
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0xF98u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v2);
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::~ReLaunchApplicationIfPreviouslyOpen(&activity);
  return (unsigned int)v2;
}
