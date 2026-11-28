/*
 * XREFs of ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x18001B020
 * Callers:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_9312a3c777e203575098d6389b131226_@@@@UEAAJJ@Z @ 0x180007690 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_9312a3c777e203575098d6389b131226_@@@@UEAAJJ@Z.c)
 *     ?_RegisterForBackEvents@CAllUpViewHost@@AEAAJXZ @ 0x1800194B0 (-_RegisterForBackEvents@CAllUpViewHost@@AEAAJXZ.c)
 *     ?RegisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x18004CC70 (-RegisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18001B1A4 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z @ 0x18001B1F8 (-ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001B390 (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::RegisterContract(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  _DWORD *v5; // r12
  unsigned int v10; // ebx
  int Instance; // eax
  int v12; // edi
  __int64 v13; // rbx
  void *v14; // r8
  __int64 v15; // rdx
  __int64 *v16; // rdx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rbx
  unsigned int v20; // eax
  int v22; // [rsp+20h] [rbp-20h]
  _BYTE v23[16]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v25; // [rsp+70h] [rbp+30h] BYREF

  v5 = (_DWORD *)a5;
  a5 = 0LL;
  *v5 = 0;
  v10 = *(_DWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 136) = v10 + 1;
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&a5);
  Instance = ContractRegistrationInfo_CreateInstance(a2, a3, a4, v10);
  v12 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x89,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)(unsigned int)Instance,
      v22);
  }
  else
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 128, v23);
    v13 = a5;
    v25 = a5;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v25);
    v12 = 0;
    v15 = *(_QWORD *)(a1 + 152);
    if ( v15 != *(_QWORD *)(a1 + 168)
      || (v12 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  a1 + 144,
                  v15 + 1,
                  v14),
          v12 >= 0) )
    {
      v16 = (__int64 *)(*(_QWORD *)(a1 + 144) + 8 * (*(_QWORD *)(a1 + 152))++);
      if ( v16 )
      {
        *v16 = 0LL;
        if ( v16 != &v25 )
        {
          v25 = 0LL;
          *v16 = v13;
        }
      }
    }
    Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&v25);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
        (const char *)(unsigned int)v12,
        v22);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v23);
    }
    else
    {
      v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a5 + 40LL))(a5);
      v18 = a5;
      *v5 = v17;
      if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18) & 1) != 0 )
      {
        v19 = *(_QWORD *)(a1 + 176);
        v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a5 + 24LL))(a5);
        ShellTargetingTracker::UpdateTarget(a1 - 88, v20, v19);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v23);
      v12 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&a5);
  return (unsigned int)v12;
}
