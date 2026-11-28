/*
 * XREFs of ?UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z @ 0x18056FCDC
 * Callers:
 *     ?OnInterfaceArrival@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x18002F320 (-OnInterfaceArrival@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceChange@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x18002F490 (-OnInterfaceChange@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceRemoval@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x18056FA70 (-OnInterfaceRemoval@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x180046EDC (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B138C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800DE118 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180228EA0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027CD8C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x18056FBA0 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Environment::NetworkAdapterObserver::UpdateAdapterCounts(
        SystemSettings::Environment::NetworkAdapterObserver *this,
        int a2)
{
  char v4; // bl
  char v5; // r14
  char v6; // di
  HANDLE v7; // rbx
  wil::details *v8; // rax
  const char *v9; // r9
  int LastErrorPreRelease; // eax
  DWORD v11; // eax
  const char *v12; // r9
  void *v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE hHandle; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&SystemSettings::Environment::NetworkAdapterObserver::_csLock, &v16);
  (*(void (__fastcall **)(_QWORD, int *, int *, int *, __int64))(**((_QWORD **)this + 1) + 48LL))(
    *((_QWORD *)this + 1),
    &SystemSettings::Environment::NetworkAdapterObserver::s_EthernetAdapterCount,
    &SystemSettings::Environment::NetworkAdapterObserver::s_WiFiAdapterCount,
    &SystemSettings::Environment::NetworkAdapterObserver::s_MBAdapterCount,
    -2LL);
  v4 = SystemSettings::Environment::NetworkAdapterObserver::s_EthernetAdapterCount > 0;
  v5 = SystemSettings::Environment::NetworkAdapterObserver::s_WiFiAdapterCount > 0;
  v6 = SystemSettings::Environment::NetworkAdapterObserver::s_MBAdapterCount > 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
  SystemSettings::Environment::EnvironmentVariable::Set(
    (SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)this + 2144LL),
    v4);
  SystemSettings::Environment::EnvironmentVariable::Set(
    (SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)this + 2176LL),
    v6);
  v7 = 0LL;
  hHandle = 0LL;
  v8 = (wil::details *)OpenEventW(0x100002u, 0, L"Local\\Settings.Network.AdapterResetting");
  if ( v8 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      (wil::details **)&hHandle,
      v8);
    LastErrorPreRelease = 0;
    v7 = hHandle;
  }
  else
  {
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0x12AE,
                            (__int64)"internal\\sdk\\inc\\wil\\result.h",
                            v9);
  }
  if ( LastErrorPreRelease < 0 || (v11 = WaitForSingleObjectEx(v7, 0, 0), v11 == 258) )
  {
    SystemSettings::Environment::EnvironmentVariable::Set(
      (SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)this + 2208LL),
      v5);
  }
  else
  {
    if ( v11 || WaitForSingleObjectEx(v7, 0, 0) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 1234LL, (__int64)"internal\\sdk\\inc\\wil\\resource.h", v12);
      __debugbreak();
    }
    if ( a2 > 0 )
      wil::details::ResetEvent((wil::details *)v7, v13);
  }
  if ( v7 )
    wil::details::CloseHandle((wil::details *)v7, v13);
}
