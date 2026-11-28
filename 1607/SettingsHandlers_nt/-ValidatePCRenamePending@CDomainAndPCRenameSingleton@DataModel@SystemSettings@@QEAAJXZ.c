/*
 * XREFs of ?ValidatePCRenamePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801CB4CC
 * Callers:
 *     ?DoGenericAsyncWork@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C9FC0 (-DoGenericAsyncWork@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801CB55C (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180065010 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?GetComputerShortName@DataModel@SystemSettings@@YAJPEAGK_N@Z @ 0x1801CA1B8 (-GetComputerShortName@DataModel@SystemSettings@@YAJPEAGK_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidatePCRenamePending(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *this,
        unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rdx
  signed int ComputerShortName; // ebx
  int v4; // eax

  BYTE1(dword_18045073A) = 0;
  ComputerShortName = SystemSettings::DataModel::GetComputerShortName(&Buffer, a2, 1);
  if ( ComputerShortName >= 0 )
  {
    ComputerShortName = SystemSettings::DataModel::GetComputerShortName(&word_180450D54, v2, 0);
    if ( ComputerShortName >= 0 )
    {
      v4 = CompareStringW(0x7Fu, 1u, &Buffer, -1, &word_180450D54, -1);
      BYTE1(dword_18045073A) = v4 != 2;
      if ( v4 != 2 )
        SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)&SystemSettings::DataModel::g_DomainPCRenameSingleton);
    }
  }
  return (unsigned int)ComputerShortName;
}
