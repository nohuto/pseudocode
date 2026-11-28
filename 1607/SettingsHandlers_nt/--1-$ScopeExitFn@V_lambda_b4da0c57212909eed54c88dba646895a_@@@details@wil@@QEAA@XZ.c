/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_b4da0c57212909eed54c88dba646895a_@@@details@wil@@QEAA@XZ @ 0x1800CDF9C
 * Callers:
 *     _SystemSettings::DataModel::DisplayColorProfileBase::LoadColorProfiles_::_1_::dtor$0 @ 0x1800D0D3F (_SystemSettings--DataModel--DisplayColorProfileBase--LoadColorProfiles_--_1_--dtor$0.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180050EFC (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?ClearAllSettingState@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800CF458 (-ClearAllSettingState@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_b4da0c57212909eed54c88dba646895a_>::~ScopeExitFn<_lambda_b4da0c57212909eed54c88dba646895a_>(
        __int64 a1)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, (RTL_SRWLOCK *)(*(_QWORD *)a1 + 280LL));
    SystemSettings::DataModel::DisplayColorProfileBase::ClearAllSettingState(*(SystemSettings::DataModel::DisplayColorProfileBase **)a1);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
}
