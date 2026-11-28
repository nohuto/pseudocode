/*
 * XREFs of ?get_IsEnabled@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C5030
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801C4AEC (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemRenamePC::get_IsEnabled(
        SystemSettings::DataModel::CPCSystemRenamePC *this,
        unsigned __int16 *a2)
{
  unsigned __int16 *v3; // rdx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v4; // rcx
  bool v5; // bl
  unsigned __int16 *v6; // rdx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v7; // rcx

  SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(this, a2);
  v5 = 0;
  if ( !unk_1804088AB )
  {
    SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v4, v3);
    if ( !HIBYTE(word_1804088A9) )
    {
      SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v7, v6);
      v5 = (_BYTE)word_1804088A9 == 0;
    }
  }
  *(_BYTE *)a2 = v5;
  return 0LL;
}
