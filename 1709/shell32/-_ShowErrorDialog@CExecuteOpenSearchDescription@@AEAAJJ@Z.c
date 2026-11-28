/*
 * XREFs of ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x18045C354
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x18045B760 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     SHActivateContext @ 0x180063158 (SHActivateContext.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     TaskDialogIndirect @ 0x1804B6134 (TaskDialogIndirect.c)
 */

__int64 __fastcall CExecuteOpenSearchDescription::_ShowErrorDialog(CExecuteOpenSearchDescription *this, int a2)
{
  unsigned int v4; // ebx
  TASKDIALOGCONFIG pTaskConfig; // [rsp+20h] [rbp-59h] BYREF
  ULONG_PTR ulCookie; // [rsp+C0h] [rbp+47h] BYREF

  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  pTaskConfig.hwndParent = (HWND)*((_QWORD *)this + 14);
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.cbSize = 160;
  pTaskConfig.dwFlags = 4104;
  pTaskConfig.dwCommonButtons = 1;
  ulCookie = 0LL;
  pTaskConfig.pszContent = (PCWSTR)((a2 != -2147316576) + 50101LL);
  pTaskConfig.pszWindowTitle = (PCWSTR)50096;
  pTaskConfig.pszMainInstruction = (PCWSTR)50100;
  pTaskConfig.hMainIcon = (HICON)65534;
  SHActivateContext(&ulCookie);
  v4 = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return v4;
}
