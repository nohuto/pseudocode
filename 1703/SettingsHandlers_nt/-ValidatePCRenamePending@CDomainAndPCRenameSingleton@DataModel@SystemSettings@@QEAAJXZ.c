/*
 * XREFs of ?ValidatePCRenamePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801C4A60
 * Callers:
 *     ?DoGenericAsyncWork@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C3AD0 (-DoGenericAsyncWork@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801C4AEC (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___ @ 0x1800F22A8 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_26cad52d00b42b52b92a839c277b8.c)
 *     ?GetComputerShortName@DataModel@SystemSettings@@YAJPEAGK_N@Z @ 0x1801C3BDC (-GetComputerShortName@DataModel@SystemSettings@@YAJPEAGK_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidatePCRenamePending(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *this,
        unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rdx
  signed int ComputerShortName; // ebx
  int v4; // eax

  BYTE1(dword_1804088AA) = 0;
  ComputerShortName = SystemSettings::DataModel::GetComputerShortName(&Buffer, a2, 1);
  if ( ComputerShortName >= 0 )
  {
    ComputerShortName = SystemSettings::DataModel::GetComputerShortName(&word_180408EC4, v2, 0);
    if ( ComputerShortName >= 0 )
    {
      v4 = CompareStringW(0x7Fu, 1u, &Buffer, -1, &word_180408EC4, -1);
      BYTE1(dword_1804088AA) = v4 != 2;
      if ( v4 != 2 )
        SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___((__int64)&SystemSettings::DataModel::g_DomainPCRenameSingleton);
    }
  }
  return (unsigned int)ComputerShortName;
}
