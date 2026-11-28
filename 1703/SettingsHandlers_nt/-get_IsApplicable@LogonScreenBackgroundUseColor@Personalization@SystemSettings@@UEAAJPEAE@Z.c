/*
 * XREFs of ?get_IsApplicable@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801860B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800C2BEC (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18019B04C (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LogonScreenBackgroundUseColor::get_IsApplicable(
        SystemSettings::Personalization::LogonScreenBackgroundUseColor *this,
        bool *a2,
        __int64 a3,
        unsigned int a4)
{
  SystemSettings::Personalization::ColorSingleton *v5; // rcx
  BOOL v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  *a2 = 1;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\System",
              (const WCHAR *)L"DisableLogonBackgroundImage",
              a4,
              &v7) >= 0 )
    *a2 = !v7;
  if ( *a2 )
  {
    LOBYTE(v7) = 0;
    SystemSettings::Personalization::ColorSingleton::get_IsEnabled(v5, (unsigned __int8 *)&v7);
    *a2 = v7;
  }
  return 0LL;
}
