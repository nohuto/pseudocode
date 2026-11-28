/*
 * XREFs of ?TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ @ 0x180062990
 * Callers:
 *     ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x180033B74 (--1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ.c)
 *     ??1NetworkAdapterObserver@Environment@SystemSettings@@QEAA@XZ @ 0x180062ACC (--1NetworkAdapterObserver@Environment@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UINetworkUXManagerClient@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180062AFC (-InternalRelease@-$ComPtr@UINetworkUXManagerClient@Environment@SystemSettings@@@WRL@Microsoft@@I.c)
 *     ?Stop@NetworkUXManagerClient@Environment@SystemSettings@@UEAAXXZ @ 0x180062F00 (-Stop@NetworkUXManagerClient@Environment@SystemSettings@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Environment::NetworkAdapterObserver::TearDown(
        SystemSettings::Environment::NetworkAdapterObserver *this)
{
  char *v1; // rbx
  SystemSettings::Environment::NetworkUXManagerClient *v2; // rcx
  void (*v3)(void); // rax

  v1 = (char *)this + 8;
  v2 = (SystemSettings::Environment::NetworkUXManagerClient *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 32LL);
    if ( (char *)v3 == (char *)SystemSettings::Environment::NetworkUXManagerClient::Stop )
      SystemSettings::Environment::NetworkUXManagerClient::Stop(v2);
    else
      v3();
    Microsoft::WRL::ComPtr<SystemSettings::Environment::INetworkUXManagerClient>::InternalRelease(v1);
  }
}
