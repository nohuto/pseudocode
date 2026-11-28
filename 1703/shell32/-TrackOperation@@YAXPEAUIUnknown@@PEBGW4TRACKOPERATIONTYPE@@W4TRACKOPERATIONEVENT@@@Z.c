/*
 * XREFs of ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180041F10
 * Callers:
 *     ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z @ 0x180025E90 (-s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x1800260B0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180026310 (-CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180026350 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x18003AD3C (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x18003AD64 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x18003B4EC (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18003B9F0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x18003DC98 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x18003DD00 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x18003DDB0 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x18003DEAC (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800CA3E4 (-_EndListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800CA48C (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800CA720 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnScrollTimerExpired@CListViewHost@@AEAAXXZ @ 0x1803B2AD4 (-_OnScrollTimerExpired@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800F56B0 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x1800F57E0 (-Release@CPerfTrackProvider@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall TrackOperation(IUnknown *a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  HRESULT result; // eax
  void (__fastcall *v8)(void *, __int64, _QWORD, _QWORD); // rax
  __int64 (*v9)(void); // rax
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  result = IUnknown_QueryService(a1, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut);
  if ( result >= 0 )
  {
    v8 = *(void (__fastcall **)(void *, __int64, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL);
    if ( (char *)v8 == (char *)CPerfTrackProvider::OperationEvent )
      CPerfTrackProvider::OperationEvent(ppvOut, a2, a3, a4);
    else
      v8(ppvOut, a2, a3, a4);
    v9 = *(__int64 (**)(void))(*(_QWORD *)ppvOut + 16LL);
    if ( (char *)v9 == (char *)CPerfTrackProvider::Release )
      return CPerfTrackProvider::Release((CPerfTrackProvider *)ppvOut);
    else
      return v9();
  }
  return result;
}
