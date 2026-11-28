/*
 * XREFs of ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x180017F54
 * Callers:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180017D08 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18002D520 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HasWindowTopmostOwner(HWND a1)
{
  HWND Window; // rax
  HWND v2; // rbx

  while ( 1 )
  {
    Window = GetWindow(a1, 4u);
    v2 = Window;
    if ( !Window )
      return 0LL;
    if ( (GetWindowLongW(Window, -20) & 8) != 0 )
      break;
    a1 = v2;
  }
  return 1LL;
}
