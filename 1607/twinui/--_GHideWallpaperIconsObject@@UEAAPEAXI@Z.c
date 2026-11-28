/*
 * XREFs of ??_GHideWallpaperIconsObject@@UEAAPEAXI@Z @ 0x180018B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HideWallpaperIconsObject *__fastcall HideWallpaperIconsObject::`scalar deleting destructor'(
        HideWallpaperIconsObject *this,
        char a2)
{
  bool v2; // zf
  HWND ShellWindow; // rax

  v2 = *((_BYTE *)this + 16) == 0;
  *(_QWORD *)this = &HideWallpaperIconsObject::`vftable';
  if ( !v2 )
  {
    ShellWindow = GetShellWindow();
    PostMessageW(ShellWindow, 0x52Cu, 0xDuLL, 0LL);
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
