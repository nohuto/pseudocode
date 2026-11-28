/*
 * XREFs of ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x1804A2D20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x18048244C (-_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z.c)
 *     ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x1804899C0 (-_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x1804988FC (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 */

__int64 __fastcall CFilePickerController::v_PrepareForModal(CFilePickerController *this)
{
  char *v1; // rdi
  HWND v3; // rsi
  struct CCrashDetector::CHandler *v4; // rax
  int started; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)this - 40;
  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 40)) )
  {
    v3 = (HWND)*((_QWORD *)this + 60);
    v4 = (struct CCrashDetector::CHandler *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
    {
      *((_QWORD *)v4 + 1) = v1;
      *(_QWORD *)v4 = &CCrashDetector::CLambdaHandler<_lambda_a34023e0d22cdd603e4bfb522cb80191_>::`vftable';
    }
    started = CCrashDetector::_StartMonitoringThreadOfWindow((char *)this + 368, v3, v4);
    v6 = started;
    if ( started < 0 )
    {
      v7 = 556LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)started);
      return v6;
    }
  }
  started = CPickerController::_InitializePLMNotificationComponents(this);
  v6 = started;
  if ( started < 0 )
  {
    v7 = 558LL;
    goto LABEL_6;
  }
  v9 = (*(__int64 (__fastcall **)(CFilePickerController *))(*(_QWORD *)this + 248LL))(this);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x231,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
