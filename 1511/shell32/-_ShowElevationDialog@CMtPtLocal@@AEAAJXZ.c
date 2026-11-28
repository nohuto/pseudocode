/*
 * XREFs of ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x18037D194
 * Callers:
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18037BDE0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802409A8 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180243A08 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     TaskDialogIndirect @ 0x180565260 (TaskDialogIndirect.c)
 */

__int64 __fastcall CMtPtLocal::_ShowElevationDialog(CMtPtLocal *this)
{
  int v1; // ebx
  HMODULE v3[2]; // [rsp+20h] [rbp-79h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+30h] [rbp-69h] BYREF
  int pnButton; // [rsp+D0h] [rbp+37h] BYREF
  int pnRadioButton; // [rsp+D4h] [rbp+3Bh] BYREF
  int v7; // [rsp+D8h] [rbp+3Fh] BYREF
  __int64 v8; // [rsp+DCh] [rbp+43h]

  pnButton = 0;
  pnRadioButton = 0;
  v3[0] = 0LL;
  v7 = 1;
  v8 = 50177LL;
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  pTaskConfig.cbSize = 160;
  pTaskConfig.hInstance = Shell32Instance::get((Shell32Instance *)v3);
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
  Shell32Instance::~Shell32Instance(v3);
  return (unsigned int)v1;
}
