/*
 * XREFs of TaskDialog @ 0x1805310C4
 * Callers:
 *     ShowElevationPromptSuppressedError @ 0x1802A4418 (ShowElevationPromptSuppressedError.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall TaskDialog(
        HWND hwndOwner,
        HINSTANCE hInstance,
        PCWSTR pszWindowTitle,
        PCWSTR pszMainInstruction,
        PCWSTR pszContent,
        TASKDIALOG_COMMON_BUTTON_FLAGS dwCommonButtons,
        PCWSTR pszIcon,
        int *pnButton)
{
  __int64 (__fastcall *v8)(HWND, HINSTANCE, PCWSTR, PCWSTR, PCWSTR, TASKDIALOG_COMMON_BUTTON_FLAGS, PCWSTR, int *); // rax

  v8 = (__int64 (__fastcall *)(HWND, HINSTANCE, PCWSTR, PCWSTR, PCWSTR, TASKDIALOG_COMMON_BUTTON_FLAGS, PCWSTR, int *))qword_1806BB300;
  if ( qword_1806BB300 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB300, "TaskDialog");
    v8 = (__int64 (__fastcall *)(HWND, HINSTANCE, PCWSTR, PCWSTR, PCWSTR, TASKDIALOG_COMMON_BUTTON_FLAGS, PCWSTR, int *))qword_1806BB300;
  }
  if ( v8 )
    return v8(hwndOwner, hInstance, pszWindowTitle, pszMainInstruction, pszContent, dwCommonButtons, pszIcon, pnButton);
  else
    return -2147467259;
}
