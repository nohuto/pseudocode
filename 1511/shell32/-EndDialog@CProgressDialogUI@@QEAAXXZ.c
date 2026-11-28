/*
 * XREFs of ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x180031CFC
 * Callers:
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x180031818 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x180031C78 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z @ 0x180030534 (--$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z.c)
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x1800315EC (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CProgressDialogUI::EndDialog(CProgressDialogUI *this)
{
  __int64 v2; // rdi
  int v3; // ebx
  DWORD CurrentThreadId; // eax

  if ( CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 33) + 80LL))(
      *((_QWORD *)this + 33),
      *((_QWORD *)this + 34),
      0LL);
  *((_DWORD *)this + 98) = 0;
  SafeRelease<IProgressTimer>((CProgressTimer **)this + 58);
  SafeRelease<IUnknown>((char *)this + 256);
  v2 = *((_QWORD *)this + 33);
  *((_QWORD *)this + 33) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  if ( *((_DWORD *)this + 119) )
  {
    CurrentThreadId = GetCurrentThreadId();
    AttachThreadInput(CurrentThreadId, *((_DWORD *)this + 118), 1);
  }
  v3 = *(_DWORD *)(*((_QWORD *)this + 31) + 124LL);
  DestroyWindow(*((HWND *)this + 34));
  if ( v3 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      TemplateEventDescriptor(
        Microsoft_Windows_Shell_CoreHandle,
        &ShellTraceId_PerfTrack_Shell32_CopyEngine_CancelDlg_Stop);
  }
}
