/*
 * XREFs of ShowElevationPromptSuppressedError @ 0x1801ECDE0
 * Callers:
 *     ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z @ 0x180267DF0 (-_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z.c)
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x180329A10 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801E81DC (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     TaskDialog @ 0x1804B3DE0 (TaskDialog.c)
 */

DWORD __fastcall ShowElevationPromptSuppressedError(HWND hwndOwner)
{
  DWORD result; // eax
  HINSTANCE v3; // rax
  HMODULE hLibModule[2]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF

  result = FormatMessageW(0x1000u, 0LL, 0x4ECu, 0x400u, Buffer, 0x104u, 0LL);
  if ( result )
  {
    hLibModule[0] = 0LL;
    v3 = Shell32Instance::get((Shell32Instance *)hLibModule);
    result = TaskDialog(hwndOwner, v3, (PCWSTR)0x80C3, (PCWSTR)0x80C2, Buffer, 32, (PCWSTR)0xFFFE, 0LL);
    if ( hLibModule[0] )
      return FreeLibrary(hLibModule[0]);
  }
  return result;
}
