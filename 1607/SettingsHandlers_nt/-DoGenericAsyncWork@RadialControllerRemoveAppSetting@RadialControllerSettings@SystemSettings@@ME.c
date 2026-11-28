/*
 * XREFs of ?DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@MEAAXXZ @ 0x18023DDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18026BEDC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::DoGenericAsyncWork(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *this)
{
  const unsigned __int16 *v1; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 26);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::RemoveCustomizedApp(Instance, v1);
}
