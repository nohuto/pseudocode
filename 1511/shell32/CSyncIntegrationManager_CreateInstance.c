/*
 * XREFs of CSyncIntegrationManager_CreateInstance @ 0x1800282B0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c0dba65e31c3f8dd17863bb3c5438476_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800188E0 (-Run@-$CTaskWrapper@V_lambda_c0dba65e31c3f8dd17863bb3c5438476_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x1805846EC (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 *     ?OnSyncStatusChange@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180584A30 (-OnSyncStatusChange@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLA.c)
 * Callees:
 *     ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z @ 0x180019698 (--$MakeAndInitialize@VCSyncIntegrationManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegra.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSyncIntegrationManager_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, __int64, _QWORD *); // rdi

  *a3 = 0LL;
  CCritSecDelayInitBase::Enter(&Parameter);
  v5 = -2147020579;
  if ( !byte_18070ABA8 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))qword_18070A8D0;
    if ( !qword_18070A8D0 )
    {
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CSyncIntegrationManager,CSyncIntegrationManager>();
      if ( v5 < 0 )
        goto LABEL_4;
      v6 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))qword_18070A8D0;
    }
    v5 = (**v6)(v6, a2, a3);
  }
LABEL_4:
  LeaveCriticalSection(&Parameter);
  return (unsigned int)v5;
}
