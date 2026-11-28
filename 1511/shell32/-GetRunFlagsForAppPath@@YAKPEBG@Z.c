/*
 * XREFs of ?GetRunFlagsForAppPath@@YAKPEBG@Z @ 0x180035804
 * Callers:
 *     ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z @ 0x18010E310 (-PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z.c)
 *     ?GetStartMenuItemDontFree@CCachedAppEntry@@UEAA?AU_tagSTARTMENUITEM@@XZ @ 0x1805A0CF0 (-GetStartMenuItemDontFree@CCachedAppEntry@@UEAA-AU_tagSTARTMENUITEM@@XZ.c)
 * Callees:
 *     ?_IsShowRunAsDifferentUserInStartPolicyAllowed@@YA_NXZ @ 0x1800358A0 (-_IsShowRunAsDifferentUserInStartPolicyAllowed@@YA_NXZ.c)
 *     ?IsVerbRegistered@@YA_NPEBG0@Z @ 0x180038024 (-IsVerbRegistered@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall GetRunFlagsForAppPath(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  const WCHAR *FileNameW; // rax
  LPWSTR ExtensionW; // rax
  const unsigned __int16 *v4; // rdi

  v1 = 0;
  if ( a1 )
  {
    if ( (FileNameW = PathFindFileNameW(a1), ExtensionW = PathFindExtensionW(FileNameW), (v4 = ExtensionW) != 0LL)
      && *ExtensionW
      && !StrCmpICW(ExtensionW, L".exe")
      || !StrCmpICW(v4, L".msc") )
    {
      if ( IsVerbRegistered(v4, L"runas") )
        v1 = 1;
      if ( _IsShowRunAsDifferentUserInStartPolicyAllowed() && IsVerbRegistered(v4, L"runasuser") )
        v1 |= 2u;
    }
  }
  return v1;
}
