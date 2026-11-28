/*
 * XREFs of ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x180272770
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1801A8D20 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x18053D490 (-OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180271DD4 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ @ 0x180568B84 (-RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ShowFlyoutFromShellHook(
        CHardwareButtonFlyout *this,
        __int64 a2,
        unsigned __int64 a3)
{
  CHardwareButtonFlyout *v3; // rbx
  __int64 result; // rax
  __int64 v5; // r8
  int v6; // edx

  v3 = this;
  result = 2147942487LL;
  switch ( a2 )
  {
    case 12LL:
      v5 = (a3 >> 16) & 0xFFF;
      v6 = 0;
      break;
    case 50LL:
      LODWORD(v5) = -1;
      v6 = 2;
      break;
    case 55LL:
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
