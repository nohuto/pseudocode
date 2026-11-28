/*
 * XREFs of ?_EnsureWindow@CLauncherTipContextMenu@@AEAAJXZ @ 0x18040332C
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x1804030F0 (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnsureWindow(CLauncherTipContextMenu *this)
{
  unsigned int v1; // ebx
  bool v3; // zf
  __int64 v4; // rcx

  v1 = 0;
  if ( !*((_QWORD *)this + 12) )
  {
    v3 = *((_BYTE *)this + 312) == 0;
    v4 = 136315016LL;
    if ( !v3 )
      v4 = 140509320LL;
    *((_QWORD *)this + 12) = CreateWindowInBand(
                               v4,
                               L"LauncherTipWnd",
                               0LL,
                               0x80000000LL,
                               0,
                               0,
                               0,
                               0,
                               0LL,
                               0LL,
                               &_ImageBase,
                               this,
                               7);
  }
  if ( !*((_QWORD *)this + 12) )
    return (unsigned int)ResultFromKnownLastError();
  return v1;
}
