/*
 * XREFs of ?Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ @ 0x18002C514
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x180047A00 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VWcmClient@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWcmClient@Environment@SystemSettings@@@12@XZ @ 0x18002C600 (--$Make@VWcmClient@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VWcmClient@.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Start@WcmClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z @ 0x18002F580 (-Start@WcmClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z.c)
 *     ?GetAdapterCounts@WcmClient@Environment@SystemSettings@@UEAAJPEAH00@Z @ 0x18002F600 (-GetAdapterCounts@WcmClient@Environment@SystemSettings@@UEAAJPEAH00@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Environment::NetworkAdapterObserver::Setup(
        SystemSettings::Environment::NetworkAdapterObserver *this)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rsi
  __int64 v5; // rbx
  int (*v6)(SystemSettings::Environment::WcmClient *__hidden, struct SystemSettings::Environment::NetworkAdapterObserver *); // rsi
  int v7; // eax
  unsigned int v8; // ebx
  SystemSettings::Environment::WcmClient *v9; // rbx
  __int64 (__fastcall *v10)(SystemSettings::Environment::WcmClient *__hidden, int *, int *, int *); // rdi
  unsigned int AdapterCounts; // eax
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&SystemSettings::Environment::NetworkAdapterObserver::_csLock, &v15);
  v2 = (__int64 *)Microsoft::WRL::Details::Make<SystemSettings::Environment::WcmClient>(&v13);
  v3 = *v2;
  *v2 = 0LL;
  v14 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = v3;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v14);
  v4 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)this + 1);
  if ( v5 )
  {
    v6 = *(int (**)(SystemSettings::Environment::WcmClient *__hidden, struct SystemSettings::Environment::NetworkAdapterObserver *))(*(_QWORD *)v5 + 24LL);
    if ( v6 == SystemSettings::Environment::WcmClient::Start )
      v7 = SystemSettings::Environment::WcmClient::Start(*((SystemSettings::Environment::WcmClient **)this + 1), this);
    else
      v7 = ((__int64 (__fastcall *)(_QWORD, SystemSettings::Environment::NetworkAdapterObserver *))v6)(
             *((_QWORD *)this + 1),
             this);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = (SystemSettings::Environment::WcmClient *)*((_QWORD *)this + 1);
      v10 = *(__int64 (__fastcall **)(SystemSettings::Environment::WcmClient *__hidden, int *, int *, int *))(*(_QWORD *)v9 + 40LL);
      if ( v10 == SystemSettings::Environment::WcmClient::GetAdapterCounts )
        AdapterCounts = SystemSettings::Environment::WcmClient::GetAdapterCounts(
                          v9,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_EthernetAdapterCount,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_WiFiAdapterCount,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_MBAdapterCount);
      else
        AdapterCounts = ((__int64 (__fastcall *)(SystemSettings::Environment::WcmClient *, int *, int *, int *, __int64))v10)(
                          v9,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_EthernetAdapterCount,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_WiFiAdapterCount,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_MBAdapterCount,
                          -2LL);
      v8 = AdapterCounts;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  return v8;
}
