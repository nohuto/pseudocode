/*
 * XREFs of ?OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z @ 0x1804F0F90
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$Invoke@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@Z @ 0x1804EE72C (--$Invoke@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e52.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1804EF4B0 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805B4BF0 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CRunningShareSink::OnEntryStatusUpdated(
        CRunningShareSink *this,
        const struct _GUID *a2,
        int a3,
        const unsigned __int16 *a4)
{
  unsigned int v8; // edi
  __int128 v9; // xmm0
  RTL_SRWLOCK *v11; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+28h] [rbp-40h] BYREF
  int v13; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  v15 = 0LL;
  v8 = 1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 5, &v11);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&v15, (__int64 *)this + 6);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
  if ( v15 )
  {
    v9 = (__int128)*a2;
    v13 = a3;
    v14 = a4;
    v12 = v9;
    v8 = CSafeElementProxy::Invoke<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>(v15, &v12);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v15);
  return v8;
}
