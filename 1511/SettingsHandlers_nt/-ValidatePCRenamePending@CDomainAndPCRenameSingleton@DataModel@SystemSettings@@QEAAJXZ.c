/*
 * XREFs of ?ValidatePCRenamePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18019B218
 * Callers:
 *     ?DoGenericAsyncWork@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAXXZ @ 0x180199330 (-DoGenericAsyncWork@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x18019B2A8 (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_8c25cdabcb585520728ad38435a3ad89_@@@Z @ 0x180030164 (--$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?GetComputerShortName@DataModel@SystemSettings@@YAJPEAGK_N@Z @ 0x180199860 (-GetComputerShortName@DataModel@SystemSettings@@YAJPEAGK_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidatePCRenamePending(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *this,
        unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rdx
  signed int ComputerShortName; // ebx
  int v4; // eax

  BYTE1(dword_1803A48BA) = 0;
  ComputerShortName = SystemSettings::DataModel::GetComputerShortName(&Buffer, a2, 1);
  if ( ComputerShortName >= 0 )
  {
    ComputerShortName = SystemSettings::DataModel::GetComputerShortName(&word_1803A4ED4, v2, 0);
    if ( ComputerShortName >= 0 )
    {
      v4 = CompareStringW(0x7Fu, 1u, &Buffer, -1, &word_1803A4ED4, -1);
      BYTE1(dword_1803A48BA) = v4 != 2;
      if ( v4 != 2 )
        SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_8c25cdabcb585520728ad38435a3ad89_>((__int64)&SystemSettings::DataModel::g_DomainPCRenameSingleton);
    }
  }
  return (unsigned int)ComputerShortName;
}
