/*
 * XREFs of ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x1802E69A0
 * Callers:
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802E5BE0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801E81DC (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     TaskDialogIndirect @ 0x1804B3E8C (TaskDialogIndirect.c)
 */

__int64 __fastcall CMtPtLocal::_ShowElevationDialog(CMtPtLocal *this)
{
  int v1; // ebx
  HMODULE hLibModule[2]; // [rsp+20h] [rbp-79h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+30h] [rbp-69h] BYREF
  int pnButton; // [rsp+D0h] [rbp+37h] BYREF
  int pnRadioButton; // [rsp+D4h] [rbp+3Bh] BYREF
  int v7; // [rsp+D8h] [rbp+3Fh] BYREF
  __int64 v8; // [rsp+DCh] [rbp+43h]

  pnButton = 0;
  pnRadioButton = 0;
  hLibModule[0] = 0LL;
  v7 = 1;
  v8 = 50177LL;
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  pTaskConfig.cbSize = 160;
  pTaskConfig.hInstance = Shell32Instance::get((Shell32Instance *)hLibModule);
  pTaskConfig.dwCommonButtons = 8;
  pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v7;
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CMtPtLocal::ElevationDialogCallback;
  pTaskConfig.pszWindowTitle = (PCWSTR)50178;
  pTaskConfig.pszMainInstruction = (PCWSTR)50179;
  pTaskConfig.pszContent = (PCWSTR)50180;
  pTaskConfig.cButtons = 1;
  v1 = TaskDialogIndirect(&pTaskConfig, &pnButton, &pnRadioButton, 0LL);
  if ( v1 >= 0 )
    v1 = pnButton != 1;
  if ( hLibModule[0] )
    FreeLibrary(hLibModule[0]);
  return (unsigned int)v1;
}
