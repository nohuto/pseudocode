/*
 * XREFs of ?Invoke@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18023EF80
 * Callers:
 *     <none>
 * Callees:
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x18026AB60 (-AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPE.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18026BEDC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::Invoke(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        HWND a2)
{
  const unsigned __int16 *v2; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax

  v2 = (const unsigned __int16 *)*((_QWORD *)this + 26);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddAppToCustomizedUI(Instance, v2);
  return 0LL;
}
