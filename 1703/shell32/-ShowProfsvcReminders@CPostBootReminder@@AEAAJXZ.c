/*
 * XREFs of ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ @ 0x1802EAE84
 * Callers:
 *     _lambda_fcec8886f4f21ff0dfbf2ba7238427f7_::operator() @ 0x180025638 (_lambda_fcec8886f4f21ff0dfbf2ba7238427f7_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?CreateTempProfileWarningDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x1802E9AA0 (-CreateTempProfileWarningDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x1802EAF38 (-ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z.c)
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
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
