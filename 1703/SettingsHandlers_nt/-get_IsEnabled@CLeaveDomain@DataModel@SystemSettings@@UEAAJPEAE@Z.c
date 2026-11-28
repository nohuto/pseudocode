/*
 * XREFs of ?get_IsEnabled@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801C4AEC (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLeaveDomain::get_IsEnabled(
        SystemSettings::DataModel::CLeaveDomain *this,
        unsigned __int16 *a2)
{
  unsigned __int16 *v3; // rdx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v4; // rcx
  bool v5; // bl

  SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(this, a2);
  v5 = 0;
  if ( !unk_1804088AB )
  {
    SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v4, v3);
    v5 = HIBYTE(word_1804088A9) == 0;
  }
  *(_BYTE *)a2 = v5;
  return 0LL;
}
