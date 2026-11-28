/*
 * XREFs of ?_s_RegistryChangeCallback@SlideshowSettingsObserver@Environment@SystemSettings@@CAXPEAX@Z @ 0x1800199F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x180046EDC (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 */

void __fastcall SystemSettings::Environment::SlideshowSettingsObserver::_s_RegistryChangeCallback(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 v4; // rdi
  bool v5; // bl
  int BOOLWithREGSAM; // eax
  int v7; // ecx
  bool v8; // zf
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a1;
  v9 = 0;
  v5 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     -2147483647,
                     (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
                     (unsigned int)L"SlideshowEnabled",
                     a4,
                     (__int64)&v9);
  v7 = BOOLWithREGSAM;
  if ( BOOLWithREGSAM >= 0 )
  {
    v5 = v9 != 0;
  }
  else
  {
    v8 = (BOOLWithREGSAM & 0x1FFF0000) == 458752;
    BOOLWithREGSAM = (unsigned __int16)BOOLWithREGSAM;
    if ( !v8 )
      BOOLWithREGSAM = v7;
    if ( BOOLWithREGSAM == 2 )
      v7 = 0;
  }
  if ( v7 >= 0 )
    SystemSettings::Environment::EnvironmentVariable::Set(
      (SystemSettings::Environment::EnvironmentVariable *)(v4 + 1664),
      v5);
}
