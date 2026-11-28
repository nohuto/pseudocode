/*
 * XREFs of ?OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1804F0AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$Invoke@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@QEAAJAEBV_lambda_e1658df759b9e7b632df08ec3881aefa_@@@Z @ 0x1804EE9C0 (--$Invoke@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@QEAAJAEBV_lambda_e1658.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1804EF4B0 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805B4BF0 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CRunningShareSink::OnEntryAdded(
        CRunningShareSink *this,
        const struct RUNNING_SHARE_INFO *a2,
        int a3)
{
  unsigned int v6; // edi
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0LL;
  v6 = 1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 5, &v10);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&v9, (__int64 *)this + 6);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  if ( v9 )
  {
    *(_QWORD *)&v8 = a2;
    DWORD2(v8) = a3;
    v6 = CSafeElementProxy::Invoke<_lambda_e1658df759b9e7b632df08ec3881aefa_>(v9, &v8);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v9);
  return v6;
}
