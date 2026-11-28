/*
 * XREFs of _anonymous_namespace_::IsDesktopApp @ 0x1801ED258
 * Callers:
 *     ?GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801EBBA0 (-GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 *     ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x1801EDE84 (-_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1801C1684 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 */

_BOOL8 __fastcall anonymous_namespace_::IsDesktopApp(const WCHAR *a1, const unsigned __int16 *a2)
{
  const WCHAR *LastPathSegment; // rcx
  _BOOL8 result; // rax

  LastPathSegment = wil::FindLastPathSegment(a1, a2);
  result = 0LL;
  if ( LastPathSegment )
    return *LastPathSegment != 0;
  return result;
}
