/*
 * XREFs of ?Update@EnvironmentVariable@Environment@SystemSettings@@QEAAXXZ @ 0x180046EB4
 * Callers:
 *     ?s_ObserverWndProc@WindowMessageObserver@Environment@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180045A10 (-s_ObserverWndProc@WindowMessageObserver@Environment@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_s_RegistryChangeCallback@RegistryObserver@Environment@SystemSettings@@CAXPEAX@Z @ 0x1800460A0 (-_s_RegistryChangeCallback@RegistryObserver@Environment@SystemSettings@@CAXPEAX@Z.c)
 * Callees:
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x180046EDC (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall SystemSettings::Environment::EnvironmentVariable::Update(
        SystemSettings::Environment::EnvironmentVariable *this)
{
  bool v2; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 8) )
  {
    if ( (*((int (__fastcall **)(bool *))this + 3))(&v2) >= 0 )
      SystemSettings::Environment::EnvironmentVariable::Set(this, v2);
  }
}
