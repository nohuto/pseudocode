/*
 * XREFs of ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x180023B68
 * Callers:
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x1800236BC (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x180023AE4 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 * Callees:
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x18002334C (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 *     ??$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z @ 0x180024C7C (--$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProgressDialogUI::EndDialog(CProgressDialogUI *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rcx
  DWORD CurrentThreadId; // eax

  if ( CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 33) + 80LL))(
      *((_QWORD *)this + 33),
      *((_QWORD *)this + 34),
      0LL);
  *((_DWORD *)this + 98) = 0;
  SafeRelease<IProgressTimer>((char *)this + 464);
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
      TemplateEventDescriptor(v4, &ShellTraceId_PerfTrack_Shell32_CopyEngine_CancelDlg_Stop);
  }
}
