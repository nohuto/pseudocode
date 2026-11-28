/*
 * XREFs of ShowElevationPromptSuppressedError @ 0x180247FE8
 * Callers:
 *     ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z @ 0x1802C83B0 (-_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z.c)
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x1802FE920 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802409A8 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180243A08 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     TaskDialog @ 0x1805651A4 (TaskDialog.c)
 */

void __fastcall ShowElevationPromptSuppressedError(HWND hwndOwner)
{
  HINSTANCE v2; // rax
  HMODULE v3[2]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( FormatMessageW(0x1000u, 0LL, 0x4ECu, 0x400u, Buffer, 0x104u, 0LL) )
  {
    v3[0] = 0LL;
    v2 = Shell32Instance::get((Shell32Instance *)v3);
    TaskDialog(hwndOwner, v2, (PCWSTR)0x80C3, (PCWSTR)0x80C2, Buffer, 32, (PCWSTR)0xFFFE, 0LL);
    Shell32Instance::~Shell32Instance(v3);
  }
}
