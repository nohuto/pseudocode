/*
 * XREFs of ?AddEnvironmentChangedHandler@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAXPEAUIEnvironmentChangedEventHandler@23@@Z @ 0x180047600
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180008994 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800E7FCC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::AddEnvironmentChangedHandler(
        SystemSettings::Environment::SettingsEnvironmentImpl *this,
        struct SystemSettings::Environment::IEnvironmentChangedEventHandler *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  _QWORD *v6; // rdx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive((char *)this + 3344, &SRWLock);
  v4 = (_QWORD *)((char *)this + 3312);
  v5 = v4[1];
  if ( v5 != v4[3]
    || (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
              (__int64)v4,
              v5 + 1) >= 0 )
  {
    v6 = (_QWORD *)(*v4 + 8 * v4[1]++);
    if ( v6 )
      *v6 = a2;
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
