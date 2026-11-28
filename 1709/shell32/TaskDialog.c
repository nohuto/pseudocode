/*
 * XREFs of TaskDialog @ 0x1804B6088
 * Callers:
 *     ShowElevationPromptSuppressedError @ 0x1801EDEA0 (ShowElevationPromptSuppressedError.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180062F98 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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

  v8 = (__int64 (__fastcall *)(HWND, HINSTANCE, PCWSTR, PCWSTR, PCWSTR, TASKDIALOG_COMMON_BUTTON_FLAGS, PCWSTR, int *))qword_1805EFA40;
  if ( qword_1805EFA40 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EFA40, "TaskDialog");
    v8 = (__int64 (__fastcall *)(HWND, HINSTANCE, PCWSTR, PCWSTR, PCWSTR, TASKDIALOG_COMMON_BUTTON_FLAGS, PCWSTR, int *))qword_1805EFA40;
  }
  if ( v8 )
    return v8(hwndOwner, hInstance, pszWindowTitle, pszMainInstruction, pszContent, dwCommonButtons, pszIcon, pnButton);
  else
    return -2147467259;
}
