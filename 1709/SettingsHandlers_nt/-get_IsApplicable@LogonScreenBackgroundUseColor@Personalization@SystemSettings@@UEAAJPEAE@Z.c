/*
 * XREFs of ?get_IsApplicable@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18015DA30
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18006F750 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180170F7C (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LogonScreenBackgroundUseColor::get_IsApplicable(
        SystemSettings::Personalization::LogonScreenBackgroundUseColor *this,
        bool *a2)
{
  bool v3; // al
  SystemSettings::Personalization::ColorSingleton *v4; // rcx
  unsigned int v5; // r9d
  BOOL v7; // [rsp+48h] [rbp+10h] BYREF

  v3 = !SHWindowsPolicy(&POLID_NoChangingLockScreen, (LPCSTR)a2);
  *a2 = v3;
  if ( v3 )
  {
    v7 = 0;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\System",
                (const WCHAR *)L"DisableLogonBackgroundImage",
                v5,
                &v7) >= 0 )
      *a2 = !v7;
  }
  if ( *a2 )
  {
    LOBYTE(v7) = 0;
    SystemSettings::Personalization::ColorSingleton::get_IsEnabled(v4, (unsigned __int8 *)&v7);
    *a2 = v7;
  }
  return 0LL;
}
