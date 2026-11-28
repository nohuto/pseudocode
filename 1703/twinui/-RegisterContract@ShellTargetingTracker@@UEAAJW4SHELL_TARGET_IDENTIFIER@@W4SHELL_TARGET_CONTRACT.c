/*
 * XREFs of ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x180025B10
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___::Invoke @ 0x1800276D0 (CAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___--Invoke.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000B4C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180025D10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z @ 0x180025D38 (-ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180025EC0 (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x1800686C0 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     SHIsSameObject_1 @ 0x1800B32DC (SHIsSameObject_1.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::RegisterContract(
        ShellTargetingTracker *this,
        SHELL_TARGET_IDENTIFIER id,
        SHELL_TARGET_CONTRACT_FLAGS contracts,
        IShellTargetingContractNotification *listener,
        IContractRegistrationInfo *cookie)
{
  IContractRegistrationInfo *v5; // r12
  unsigned int v10; // ebx
  HRESULT Instance; // eax
  int v12; // edi
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v13; // r8
  IContractRegistrationInfo *v14; // rbx
  IGlobalInterfaceTable *ptr; // rdx
  Microsoft::WRL::ComPtr<IContractRegistrationInfo> *v16; // rdx
  unsigned int v17; // eax
  IContractRegistrationInfo *v18; // rcx
  IApplicationView *Value; // rdi
  SHELL_TARGET_IDENTIFIER v20; // esi
  const _GUID *v22; // [rsp+20h] [rbp-20h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<IContractRegistrationInfo> v25; // [rsp+70h] [rbp+30h] BYREF

  v5 = cookie;
  cookie = 0LL;
  LODWORD(v5->__vftable) = 0;
  v10 = *(_DWORD *)&this->gap88;
  *(_DWORD *)&this->gap88 = v10 + 1;
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease((Microsoft::WRL::ComPtr<IContractRegistrationInfo> *)&cookie);
  Instance = ContractRegistrationInfo_CreateInstance(id, contracts, listener, v10, v22, (void **)&cookie);
  v12 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x89u,
      "shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      Instance);
  }
  else
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
      (_RTL_SRWLOCK *)&this->marshaller_);
    v14 = cookie;
    v25.ptr_ = cookie;
    if ( cookie )
      cookie->AddRef(cookie);
    v12 = 0;
    ptr = (IGlobalInterfaceTable *)this->m_viewCollection.ptr_;
    if ( ptr != this->m_targetingChangeListeners._spGIT.ptr_
      || (v12 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&this->m_monitorManager,
                  (unsigned __int64)&ptr->__vftable + 1,
                  v13),
          v12 >= 0) )
    {
      v16 = (Microsoft::WRL::ComPtr<IContractRegistrationInfo> *)&this->m_monitorManager.ptr_[(__int64)this->m_viewCollection.ptr_++];
      if ( v16 )
      {
        v16->ptr_ = 0LL;
        if ( v16 != &v25 )
        {
          v25.ptr_ = 0LL;
          v16->ptr_ = v14;
        }
      }
    }
    Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&v25);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x8Du,
        "shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
        v12);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
    }
    else
    {
      v17 = cookie->GetCookie(cookie);
      v18 = cookie;
      LODWORD(v5->__vftable) = v17;
      if ( (((__int64 (__fastcall *)(IContractRegistrationInfo *))v18->GetContractFlags)(v18) & 1) != 0 )
      {
        Value = (IApplicationView *)this->m_targetingChangeListeners._lock.Value;
        v20 = cookie->GetIdentifier(cookie);
        if ( v20 != LODWORD(this->m_targetingChangeListeners._rgspCallbacks._parray)
          || !SHIsSameObject_1((IUnknown *)this->m_targetingChangeListeners._lock.Value, Value) )
        {
          LODWORD(this->m_targetingChangeListeners._rgspCallbacks._parray) = v20;
          Microsoft::WRL::ComPtr<IApplicationView>::operator=(
            (Microsoft::WRL::ComPtr<IApplicationView> *)&this->m_targetingChangeListeners._lock,
            Value);
          ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)((char *)this - 88));
        }
      }
      if ( lock.sync_ )
        ReleaseSRWLockExclusive(lock.sync_);
      v12 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease((Microsoft::WRL::ComPtr<IContractRegistrationInfo> *)&cookie);
  return (unsigned int)v12;
}
