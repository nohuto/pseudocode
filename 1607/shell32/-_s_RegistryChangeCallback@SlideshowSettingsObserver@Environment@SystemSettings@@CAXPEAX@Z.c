/*
 * XREFs of ?_s_RegistryChangeCallback@SlideshowSettingsObserver@Environment@SystemSettings@@CAXPEAX@Z @ 0x1800250E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x18006EE00 (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 */

void __fastcall SystemSettings::Environment::SlideshowSettingsObserver::_s_RegistryChangeCallback(__int64 *a1)
{
  __int64 v1; // rdi
  bool v2; // bl
  int BOOLWithREGSAM; // eax
  int v4; // ecx
  bool v5; // zf
  bool v6; // bl
  int v7; // eax
  int v8; // ecx
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  v9 = 0;
  v2 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
                     L"SlideshowEnabled",
                     0,
                     &v9);
  v4 = BOOLWithREGSAM;
  if ( BOOLWithREGSAM >= 0 )
  {
    v2 = v9 != 0;
  }
  else
  {
    v5 = (BOOLWithREGSAM & 0x1FFF0000) == 458752;
    BOOLWithREGSAM = (unsigned __int16)BOOLWithREGSAM;
    if ( !v5 )
      BOOLWithREGSAM = v4;
    if ( BOOLWithREGSAM == 2 )
      v4 = 0;
  }
  if ( v4 >= 0 )
    SystemSettings::Environment::EnvironmentVariable::Set(
      (SystemSettings::Environment::EnvironmentVariable *)(v1 + 1720),
      v2);
  v9 = 0;
  v6 = 0;
  v7 = SHRegGetBOOLWithREGSAM(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
         L"WelcomeScreenEnabled",
         0,
         &v9);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v6 = v9 != 0;
  }
  else
  {
    v5 = (v7 & 0x1FFF0000) == 458752;
    v7 = (unsigned __int16)v7;
    if ( !v5 )
      v7 = v8;
    if ( v7 == 2 )
      v8 = 0;
  }
  if ( v8 >= 0 )
    SystemSettings::Environment::EnvironmentVariable::Set(
      (SystemSettings::Environment::EnvironmentVariable *)(v1 + 1752),
      v6);
}
