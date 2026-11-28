/*
 * XREFs of ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x18043A888
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18043B148 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     GetSidStringFromToken @ 0x18001E8EC (GetSidStringFromToken.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180028768 (-IsPPIEdition@@YA_NXZ.c)
 *     IsUserSidAssignedAccessMultiApp @ 0x180028808 (IsUserSidAssignedAccessMultiApp.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A4064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B6E34 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

char __fastcall TabletModeController::IsAllowedModeSwitch(
        TabletModeController *this,
        const _TABLETMODESTATE targetMode)
{
  char v4; // di
  BOOL v5; // ebx
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > sid; // [rsp+30h] [rbp-28h] BYREF
  int allowModeSwitchValue; // [rsp+68h] [rbp+10h] BYREF

  if ( targetMode == this->m_mode )
    return 0;
  if ( IsPPIEdition() )
    goto LABEL_8;
  v4 = 1;
  if ( targetMode != TABLETMODESTATE_TABLETMODE )
  {
    memset(&sid, 0, sizeof(sid));
    if ( GetSidStringFromToken((void *)0xFFFFFFFFFFFFFFFCLL, &sid) < 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&sid);
      return v4;
    }
    v5 = IsUserSidAssignedAccessMultiApp(sid._pszStringData);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&sid);
    if ( !v5 )
      return v4;
LABEL_8:
    allowModeSwitchValue = 0;
    v4 = 0;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                L"AllowPPITabletModeExit",
                0,
                &allowModeSwitchValue) >= 0 )
      return allowModeSwitchValue != 0;
  }
  return v4;
}
