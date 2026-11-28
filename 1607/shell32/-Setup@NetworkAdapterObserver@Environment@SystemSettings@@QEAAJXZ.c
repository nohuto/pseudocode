/*
 * XREFs of ?Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800629D8
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800331E0 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@UINetworkUXManagerClient@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180062AFC (-InternalRelease@-$ComPtr@UINetworkUXManagerClient@Environment@SystemSettings@@@WRL@Microsoft@@I.c)
 *     ??$Make@VNetworkUXManagerClient@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VNetworkUXManagerClient@Environment@SystemSettings@@@12@XZ @ 0x180062B34 (--$Make@VNetworkUXManagerClient@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 *     ?GetAdapterCounts@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJPEAH00@Z @ 0x180062F50 (-GetAdapterCounts@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJPEAH00@Z.c)
 *     ?Start@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z @ 0x180063380 (-Start@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Environment::NetworkAdapterObserver::Setup(
        SystemSettings::Environment::NetworkAdapterObserver *this)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  SystemSettings::Environment::NetworkUXManagerClient *v5; // rcx
  __int64 (__fastcall *v6)(SystemSettings::Environment::NetworkUXManagerClient *__hidden, struct SystemSettings::Environment::NetworkAdapterObserver *); // rax
  int v7; // eax
  unsigned int v8; // ebx
  SystemSettings::Environment::NetworkUXManagerClient *v9; // rcx
  __int64 (__fastcall *v10)(SystemSettings::Environment::NetworkUXManagerClient *__hidden, int *, int *, int *); // rax
  unsigned int AdapterCounts; // eax
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&SystemSettings::Environment::NetworkAdapterObserver::_csLock, &v15);
  v2 = (__int64 *)Microsoft::WRL::Details::Make<SystemSettings::Environment::NetworkUXManagerClient>(&v13);
  v3 = *v2;
  *v2 = 0LL;
  v14 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = v3;
  Microsoft::WRL::ComPtr<SystemSettings::Environment::INetworkUXManagerClient>::InternalRelease(&v14);
  v4 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (SystemSettings::Environment::NetworkUXManagerClient *)*((_QWORD *)this + 1);
  if ( v5 )
  {
    v6 = *(__int64 (__fastcall **)(SystemSettings::Environment::NetworkUXManagerClient *__hidden, struct SystemSettings::Environment::NetworkAdapterObserver *))(*(_QWORD *)v5 + 24LL);
    if ( v6 == SystemSettings::Environment::NetworkUXManagerClient::Start )
      v7 = SystemSettings::Environment::NetworkUXManagerClient::Start(v5, this);
    else
      v7 = v6(v5, this);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = (SystemSettings::Environment::NetworkUXManagerClient *)*((_QWORD *)this + 1);
      v10 = *(__int64 (__fastcall **)(SystemSettings::Environment::NetworkUXManagerClient *__hidden, int *, int *, int *))(*(_QWORD *)v9 + 40LL);
      if ( v10 == SystemSettings::Environment::NetworkUXManagerClient::GetAdapterCounts )
        AdapterCounts = SystemSettings::Environment::NetworkUXManagerClient::GetAdapterCounts(
                          v9,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_EthernetAdapterCount,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_WiFiAdapterCount,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_MBAdapterCount);
      else
        AdapterCounts = v10(
                          v9,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_EthernetAdapterCount,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_WiFiAdapterCount,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_MBAdapterCount);
      v8 = AdapterCounts;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v15);
  return v8;
}
