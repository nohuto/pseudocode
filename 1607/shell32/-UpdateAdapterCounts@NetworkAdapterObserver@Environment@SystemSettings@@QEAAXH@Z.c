/*
 * XREFs of ?UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z @ 0x18054C454
 * Callers:
 *     ?OnInterfaceArrival@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z @ 0x18054BB00 (-OnInterfaceArrival@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnInterfaceRemoval@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z @ 0x18054BCC4 (-OnInterfaceRemoval@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x18006EE00 (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180080AD0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800932C4 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800A3ECC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180262B90 (-FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
  int LastError; // eax
  DWORD v11; // eax
  const char *v12; // r9
  void *v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HANDLE hHandle; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+70h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&SystemSettings::Environment::NetworkAdapterObserver::_csLock, &v16);
  (*(void (__fastcall **)(_QWORD, int *, int *, int *))(**((_QWORD **)this + 1) + 48LL))(
    *((_QWORD *)this + 1),
    &SystemSettings::Environment::NetworkAdapterObserver::s_EthernetAdapterCount,
    &SystemSettings::Environment::NetworkAdapterObserver::s_WiFiAdapterCount,
    &SystemSettings::Environment::NetworkAdapterObserver::s_MBAdapterCount);
  v4 = SystemSettings::Environment::NetworkAdapterObserver::s_EthernetAdapterCount > 0;
  v5 = SystemSettings::Environment::NetworkAdapterObserver::s_WiFiAdapterCount > 0;
  v6 = SystemSettings::Environment::NetworkAdapterObserver::s_MBAdapterCount > 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
  SystemSettings::Environment::EnvironmentVariable::Set(
    (SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)this + 2296LL),
    v4);
  SystemSettings::Environment::EnvironmentVariable::Set(
    (SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)this + 2328LL),
    v6);
  v7 = 0LL;
  hHandle = 0LL;
  v8 = (wil::details *)OpenEventW(0x100002u, 0, L"Local\\Settings.Network.AdapterResetting");
  if ( v8 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      (wil::details **)&hHandle,
      v8);
    LastError = 0;
    v7 = hHandle;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x14A1,
                  (__int64)"internal\\sdk\\inc\\wil\\resultmacros.h",
                  v9);
  }
  if ( LastError < 0 || (v11 = WaitForSingleObjectEx(v7, 0, 0), v11 == 258) )
  {
    SystemSettings::Environment::EnvironmentVariable::Set(
      (SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)this + 2360LL),
      v5);
  }
  else
  {
    if ( v11 || WaitForSingleObjectEx(v7, 0, 0) )
    {
      wil::details::in1diag3::FailFast_Unexpected(retaddr, 1717LL, (__int64)"internal\\sdk\\inc\\wil\\Resource.h", v12);
      __debugbreak();
    }
    if ( a2 > 0 )
      wil::details::ResetEvent((wil::details *)v7, v13);
  }
  if ( v7 )
    wil::details::CloseHandle((wil::details *)v7, v13);
}
