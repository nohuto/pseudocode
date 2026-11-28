/*
 * XREFs of ?get_IsApplicable@CPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4F90
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801C4AEC (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemGetPendingPCName::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemGetPendingPCName *this,
        unsigned __int16 *a2)
{
  SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(this, a2);
  *(_BYTE *)a2 = unk_1804088AB;
  return 0LL;
}
