/*
 * XREFs of ?GetStoreUpgradeTargetEditionId@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z @ 0x18008836C
 * Callers:
 *     ?get_Description@CPCSystemActivationLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008AE70 (-get_Description@CPCSystemActivationLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008AFD0 (-get_Description@CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__.c)
 *     ?get_Description@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008B170 (-get_Description@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CUpdateKeyHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008B380 (-get_Description@CUpdateKeyHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085620 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800896D8 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetStoreUpgradeTargetEditionId(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned int *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 501);
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
