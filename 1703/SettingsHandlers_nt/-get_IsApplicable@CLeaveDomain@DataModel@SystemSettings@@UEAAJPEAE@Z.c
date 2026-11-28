/*
 * XREFs of ?get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4F30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ @ 0x1801C457C (-IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ.c)
 *     ?IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ @ 0x1801C45E4 (-IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?IsWorkstationDomainLicenseBitEnabled@DataModel@SystemSettings@@YA_NK@Z @ 0x1801C4690 (-IsWorkstationDomainLicenseBitEnabled@DataModel@SystemSettings@@YA_NK@Z.c)
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801C4AEC (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLeaveDomain::get_IsApplicable(
        SystemSettings::DataModel::CLeaveDomain *this,
        unsigned __int8 *a2)
{
  unsigned __int16 *v3; // rdx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v4; // rcx
  SystemSettings::DataModel *v5; // rcx
  unsigned __int16 *v6; // rdx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v7; // rcx

  *a2 = 1;
  if ( !CloudDomainJoin::DataModel::IsMachineCloudDomainJoined(this) )
  {
    if ( !SystemSettings::DataModel::IsWorkstationDomainLicenseBitEnabled((SystemSettings::DataModel *)1) )
      *a2 = 0;
    SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v4, v3);
    if ( (_BYTE)word_1804088A9 )
      *a2 = 0;
    if ( !SystemSettings::DataModel::IsMachineDomainJoined(v5) )
    {
      SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v7, v6);
      if ( !HIBYTE(word_1804088A9) )
        *a2 = 0;
    }
  }
  return 0LL;
}
