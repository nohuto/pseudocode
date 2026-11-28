/*
 * XREFs of ?GetValueString@CPCSystemGetPendingPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C43C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008BAF0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801C4AEC (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPCSystemGetPendingPCName::GetValueString(
        SystemSettings::DataModel::CPCSystemGetPendingPCName *this,
        HSTRING *a2)
{
  __int64 result; // rax
  HSTRING v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(this);
  result = Windows::Internal::String::_InitializeHelper(&v4, &word_180408EC4);
  *a2 = v4;
  return result;
}
