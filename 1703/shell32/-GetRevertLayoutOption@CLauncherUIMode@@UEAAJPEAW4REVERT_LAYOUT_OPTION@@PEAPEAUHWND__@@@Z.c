/*
 * XREFs of ?GetRevertLayoutOption@CLauncherUIMode@@UEAAJPEAW4REVERT_LAYOUT_OPTION@@PEAPEAUHWND__@@@Z @ 0x1800D5AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIMode::GetRevertLayoutOption(
        CLauncherUIMode *this,
        enum REVERT_LAYOUT_OPTION *a2,
        HWND *a3)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 22);
  *a3 = (HWND)*((_QWORD *)this + 13);
  return 0LL;
}
