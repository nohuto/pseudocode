/*
 * XREFs of ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x180363BFC
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x1803475C0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_8afdc6d580c999dbbb87dda5f08d3418___ @ 0x180342DE0 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_8afdc6d580c999dbbb87dda5f08d3418___.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StickyNotesFixCallbackApartment@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180349AA4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StickyNotesFixCallbackApartment@@@wi.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x18035FE68 (-_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_SendVisibilityChanged(NotesManager *this, HWND hwnd, unsigned int viewId, bool a4)
{
  wil::ReportingKind v6; // edx
  bool v7; // cl
  HRESULT ProcessIdFromWindow; // ebx
  unsigned __int64 v9; // r8
  unsigned int v10; // edx
  unsigned int m_callbackCallingContext; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v13; // rax
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h]
  NotesManager::_SendVisibilityChanged::__l12::<lambda_8afdc6d580c999dbbb87dda5f08d3418> lambda; // [rsp+40h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int processId; // [rsp+78h] [rbp+20h] BYREF

  v15 = -2LL;
  processId = 0;
  ProcessIdFromWindow = NotesManager::_GetProcessIdFromWindow(hwnd, &processId);
  if ( ProcessIdFromWindow < 0 )
  {
    v10 = 4337;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ProcessIdFromWindow);
    return (unsigned int)ProcessIdFromWindow;
  }
  wil::Feature<__WilFeatureTraits_Feature_StickyNotesFixCallbackApartment>::ReportUsageToService(v7, v6, v9);
  lambda.processId = processId;
  lambda.viewId = viewId;
  lambda.showing = 0;
  m_callbackCallingContext = this->m_callbackCallingContext;
  v13 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_8afdc6d580c999dbbb87dda5f08d3418___(&result, &lambda);
  ProcessIdFromWindow = Windows::Internal::ComTaskPool::RunTask(
                          MTA,
                          TraceLogging,
                          m_callbackCallingContext,
                          0,
                          v13->ptr_,
                          0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
  if ( ProcessIdFromWindow < 0 )
  {
    v10 = 4355;
    goto LABEL_3;
  }
  return 0LL;
}
