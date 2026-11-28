/*
 * XREFs of ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x180363B2C
 * Callers:
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x180362710 (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180364DF0 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_8eeef0069777edfc143c8a31c4b67fa3___ @ 0x180342E24 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_8eeef0069777edfc143c8a31c4b67fa3___.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StickyNotesFixCallbackApartment@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180349AA4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StickyNotesFixCallbackApartment@@@wi.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x18035FE68 (-_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_SendPositionChangingInfo(NotesManager *this, HWND hwnd, unsigned int viewId)
{
  wil::ReportingKind v5; // edx
  bool v6; // cl
  HRESULT ProcessIdFromWindow; // ebx
  unsigned __int64 v8; // r8
  unsigned int v9; // edx
  unsigned int m_callbackCallingContext; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v12; // rax
  NotesManager::_SendPositionChangingInfo::__l12::<lambda_8eeef0069777edfc143c8a31c4b67fa3> lambda; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int processId; // [rsp+78h] [rbp+20h] BYREF

  v15 = -2LL;
  processId = 0;
  ProcessIdFromWindow = NotesManager::_GetProcessIdFromWindow(hwnd, &processId);
  if ( ProcessIdFromWindow < 0 )
  {
    v9 = 4294;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ProcessIdFromWindow);
    return (unsigned int)ProcessIdFromWindow;
  }
  wil::Feature<__WilFeatureTraits_Feature_StickyNotesFixCallbackApartment>::ReportUsageToService(v6, v5, v8);
  lambda.processId = processId;
  lambda.viewId = viewId;
  m_callbackCallingContext = this->m_callbackCallingContext;
  v12 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_8eeef0069777edfc143c8a31c4b67fa3___(&result, &lambda);
  ProcessIdFromWindow = Windows::Internal::ComTaskPool::RunTask(
                          MTA,
                          TraceLogging,
                          m_callbackCallingContext,
                          0,
                          v12->ptr_,
                          0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
  if ( ProcessIdFromWindow < 0 )
  {
    v9 = 4312;
    goto LABEL_3;
  }
  return 0LL;
}
