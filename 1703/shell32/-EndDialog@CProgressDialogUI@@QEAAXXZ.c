/*
 * XREFs of ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x18035AD78
 * Callers:
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x18035E2F0 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x18035E744 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x18035DF40 (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 */

void __fastcall CProgressDialogUI::EndDialog(CProgressDialogUI *this)
{
  __int64 v2; // rcx
  DWORD CurrentThreadId; // eax
  int v4; // ebx
  __int64 v5; // rcx

  if ( (int)CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 33) + 80LL))(
      *((_QWORD *)this + 33),
      *((_QWORD *)this + 34),
      0LL);
  *((_DWORD *)this + 98) = 0;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 58);
  SafeRelease<IShellItemArray>((__int64 *)this + 32);
  v2 = *((_QWORD *)this + 33);
  *((_QWORD *)this + 33) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  if ( *((_DWORD *)this + 119) )
  {
    CurrentThreadId = GetCurrentThreadId();
    AttachThreadInput(CurrentThreadId, *((_DWORD *)this + 118), 1);
  }
  v4 = *(_DWORD *)(*((_QWORD *)this + 31) + 124LL);
  DestroyWindow(*((HWND *)this + 34));
  if ( v4 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      TemplateEventDescriptor(v5, &ShellTraceId_PerfTrack_Shell32_CopyEngine_CancelDlg_Stop);
  }
}
