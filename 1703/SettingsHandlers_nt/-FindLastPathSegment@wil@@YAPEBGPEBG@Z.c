/*
 * XREFs of ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1801C1684
 * Callers:
 *     _anonymous_namespace_::GetNameFromPath @ 0x1801C16F8 (_anonymous_namespace_--GetNameFromPath.c)
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x1801EB010 (-CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJ.c)
 *     _anonymous_namespace_::IsDesktopApp @ 0x1801ED258 (_anonymous_namespace_--IsDesktopApp.c)
 *     ?SetFriendlyNameFromPath@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJQEBG@Z @ 0x1801ED428 (-SetFriendlyNameFromPath@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSett.c)
 *     ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x1801EDE84 (-_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x180220080 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall wil::FindLastPathSegment(LPCWSTR lpStringSource, const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  int v4; // eax
  int StringOrdinal; // eax

  v2 = -1LL;
  do
    ++v2;
  while ( lpStringSource[v2] );
  if ( !v2 || (v4 = v2 - 1, lpStringSource[v2 - 1] != 92) )
    v4 = v2;
  StringOrdinal = FindStringOrdinal(0x800000u, lpStringSource, v4, (LPCWSTR)L"\\", 1, 1);
  if ( StringOrdinal == -1 )
    return &lpStringSource[v2];
  else
    return &lpStringSource[StringOrdinal + 1];
}
