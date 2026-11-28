/*
 * XREFs of ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ @ 0x1803805EC
 * Callers:
 *     _lambda_d4d6cdccd630cded72fa1a9a84df6e44_::operator() @ 0x18037ED04 (_lambda_d4d6cdccd630cded72fa1a9a84df6e44_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CreateTempProfileWarningDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x18037F37C (-CreateTempProfileWarningDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x1803806A4 (-ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CPostBootReminder::ShowProfsvcReminders(CPostBootReminder *this)
{
  int v1; // eax
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rcx
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &ShellTask_ProfsvcPostBootReminder_ReminderThread_Start);
  hWnd = 0LL;
  v1 = CreateTempProfileWarningDialogOwnerWindow(&hWnd);
  v2 = v1;
  if ( v1 < 0 )
  {
    v3 = 278LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v1);
    goto LABEL_11;
  }
  v1 = ShowTempProfileWarningDialogAndWait(hWnd);
  v2 = v1;
  if ( v1 < 0 )
  {
    v3 = 281LL;
    goto LABEL_7;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &ShellTask_ProfsvcPostBootReminder_ReminderThread_Stop);
  v2 = 0;
LABEL_11:
  if ( hWnd )
    DestroyWindow(hWnd);
  return v2;
}
