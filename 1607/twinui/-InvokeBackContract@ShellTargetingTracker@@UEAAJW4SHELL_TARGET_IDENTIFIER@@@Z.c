/*
 * XREFs of ?InvokeBackContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x1805016C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001B390 (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_87663058a361e6200d2c5585f37c9770_@@@ComTaskPool@Internal@Windows@@V_lambda_87663058a361e6200d2c5585f37c9770_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_87663058a361e6200d2c5585f37c9770_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_87663058a361e6200d2c5585f37c9770_@@@Z @ 0x1805014DC (--$Make@V-$CTaskWrapper@V_lambda_87663058a361e6200d2c5585f37c9770_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall ShellTargetingTracker::InvokeBackContract(__int64 a1, int a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rsi
  char **v6; // rax
  char *v7; // rbx
  __int64 v8; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF
  char *v14; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK *v15; // [rsp+88h] [rbp+48h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 112, (__int64)&v15);
  v4 = *(_QWORD **)(a1 + 128);
  v5 = &v4[*(_QWORD *)(a1 + 136)];
  while ( v4 != v5 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 24LL))(*v4) == a2
      && ((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 32LL))(*v4) & 1) != 0 )
    {
      v11 = a1 - 104;
      v12 = *v4;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v12);
      v6 = (char **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_87663058a361e6200d2c5585f37c9770_>,_lambda_87663058a361e6200d2c5585f37c9770_>(
                      &v13,
                      &v11);
      v7 = *v6;
      *v6 = 0LL;
      v8 = v13;
      v14 = v7;
      if ( v13 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      CurrentThreadId = GetCurrentThreadId();
      Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, (__int64)v7, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v14);
      Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&v12);
      break;
    }
    ++v4;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
  return 0LL;
}
