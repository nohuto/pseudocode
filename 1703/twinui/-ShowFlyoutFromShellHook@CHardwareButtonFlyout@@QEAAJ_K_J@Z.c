/*
 * XREFs of ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x1801882E8
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1800FDE60 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x180477600 (-OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180188340 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ @ 0x18049CF60 (-RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

HRESULT __fastcall CHardwareButtonFlyout::ShowFlyoutFromShellHook(
        CHardwareButtonFlyout *this,
        unsigned __int64 wParam,
        unsigned __int64 lParam)
{
  CHardwareButtonFlyout *v3; // rbx
  HRESULT result; // eax
  unsigned __int64 v5; // r8
  int v6; // edx

  v3 = this;
  result = -2147024809;
  switch ( wParam )
  {
    case 0xCuLL:
      v5 = (lParam >> 16) & 0xFFF;
      v6 = 0;
      break;
    case 0x32uLL:
      LODWORD(v5) = -1;
      v6 = 2;
      break;
    case 0x37uLL:
      CHardwareButtonFlyout::RegisterForBrightnessChangeNotifications(this);
      LODWORD(v5) = -1;
      v6 = 3;
      this = v3;
      break;
    default:
      return result;
  }
  return CHardwareButtonFlyout::ShowFlyout(this, v6, v5);
}
