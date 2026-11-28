/*
 * XREFs of ?_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x180363A68
 * Callers:
 *     ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18007C700 (-OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5___ @ 0x180342D58 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5___.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StickyNotesFixCallbackApartment@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180349AA4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StickyNotesFixCallbackApartment@@@wi.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x18035FE68 (-_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_SendLockStateChanged(NotesManager *this, HWND hwnd)
{
  wil::ReportingKind v3; // edx
  bool v4; // cl
  HRESULT ProcessIdFromWindow; // ebx
  unsigned __int64 v6; // r8
  unsigned int v7; // edx
  unsigned int m_callbackCallingContext; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v10; // rax
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int processId; // [rsp+60h] [rbp+18h] BYREF
  NotesManager::_SendLockStateChanged::__l12::<lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5> lambda; // [rsp+68h] [rbp+20h] BYREF

  v12 = -2LL;
  processId = 0;
  ProcessIdFromWindow = NotesManager::_GetProcessIdFromWindow(hwnd, &processId);
  if ( ProcessIdFromWindow < 0 )
  {
    v7 = 4380;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ProcessIdFromWindow);
    return (unsigned int)ProcessIdFromWindow;
  }
  wil::Feature<__WilFeatureTraits_Feature_StickyNotesFixCallbackApartment>::ReportUsageToService(v4, v3, v6);
  lambda.processId = processId;
  m_callbackCallingContext = this->m_callbackCallingContext;
  v10 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5___(&result, &lambda);
  ProcessIdFromWindow = Windows::Internal::ComTaskPool::RunTask(
                          MTA,
                          TraceLogging,
                          m_callbackCallingContext,
                          0,
                          v10->ptr_,
                          0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
  if ( ProcessIdFromWindow < 0 )
  {
    v7 = 4398;
    goto LABEL_3;
  }
  return 0LL;
}
