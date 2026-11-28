/*
 * XREFs of ?get_IsApplicable@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4E70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ @ 0x1801C457C (-IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ.c)
 *     ?IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ @ 0x1801C45E4 (-IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?IsWorkstationDomainLicenseBitEnabled@DataModel@SystemSettings@@YA_NK@Z @ 0x1801C4690 (-IsWorkstationDomainLicenseBitEnabled@DataModel@SystemSettings@@YA_NK@Z.c)
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801C4AEC (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJoinCloudDomain::get_IsApplicable(
        SystemSettings::DataModel::CJoinCloudDomain *this,
        bool *a2)
{
  SystemSettings::DataModel *v3; // rcx
  bool v4; // bl
  unsigned __int16 *v5; // rdx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v6; // rcx
  unsigned __int16 *v7; // rdx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v8; // rcx
  CloudDomainJoin::DataModel *v9; // rcx

  v4 = 0;
  if ( SystemSettings::DataModel::IsWorkstationDomainLicenseBitEnabled((SystemSettings::DataModel *)2)
    && !SystemSettings::DataModel::IsMachineDomainJoined(v3) )
  {
    SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v6, v5);
    if ( !(_BYTE)word_1804088A9 )
    {
      SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v8, v7);
      if ( !HIBYTE(word_1804088A9) )
        v4 = !CloudDomainJoin::DataModel::IsMachineCloudDomainJoined(v9);
    }
  }
  *a2 = v4;
  return 0LL;
}
