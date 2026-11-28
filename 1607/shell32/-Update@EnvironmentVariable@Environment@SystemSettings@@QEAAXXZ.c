/*
 * XREFs of ?Update@EnvironmentVariable@Environment@SystemSettings@@QEAAXXZ @ 0x180025340
 * Callers:
 *     ?_s_RegistryChangeCallback@RegistryObserver@Environment@SystemSettings@@CAXPEAX@Z @ 0x180025330 (-_s_RegistryChangeCallback@RegistryObserver@Environment@SystemSettings@@CAXPEAX@Z.c)
 *     ?s_ObserverWndProc@WindowMessageObserver@Environment@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800758B0 (-s_ObserverWndProc@WindowMessageObserver@Environment@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x18006EE00 (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
