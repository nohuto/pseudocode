/*
 * XREFs of ?FixDialogOwnershipForWindow@DialogManager@@UEAAJPEAUHWND__@@@Z @ 0x18006BAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DialogManager::FixDialogOwnershipForWindow(DialogManager *this, HWND__ *ownerWindow)
{
  DialogManager::WINDOW_ENUM_DATA data; // [rsp+20h] [rbp-18h] BYREF

  data.originalOwnerWindow = ownerWindow;
  data.wpDialogManager = (DialogManager *)((char *)this - 104);
  EnumWindows(DialogManager::s_FixDialogsForWindowEnumProc, (LPARAM)&data);
  return 0LL;
}
