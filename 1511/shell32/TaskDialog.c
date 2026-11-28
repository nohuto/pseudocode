/*
 * XREFs of TaskDialog @ 0x1805651A4
 * Callers:
 *     ShowElevationPromptSuppressedError @ 0x180247FE8 (ShowElevationPromptSuppressedError.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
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
  LPWSTR v8; // rbx

  v8 = qword_180709D48;
  if ( qword_180709D48 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180709D48, "TaskDialog");
    v8 = qword_180709D48;
  }
  if ( v8 )
    return ((__int64 (__fastcall *)(HWND, HINSTANCE, PCWSTR, PCWSTR, PCWSTR, TASKDIALOG_COMMON_BUTTON_FLAGS, PCWSTR, int *))v8)(
             hwndOwner,
             hInstance,
             pszWindowTitle,
             pszMainInstruction,
             pszContent,
             dwCommonButtons,
             pszIcon,
             pnButton);
  else
    return -2147467259;
}
