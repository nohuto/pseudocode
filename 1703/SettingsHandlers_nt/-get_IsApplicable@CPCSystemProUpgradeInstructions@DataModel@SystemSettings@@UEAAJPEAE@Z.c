/*
 * XREFs of ?get_IsApplicable@CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18008CC10
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x180088814 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180088848 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProUpgradeInstructions::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemProUpgradeInstructions *this,
        bool *a2)
{
  unsigned int v3; // ebx
  int v4; // ecx
  enum _SL_GENUINE_STATE *Current; // rax
  int ActivationState; // eax
  enum _SL_GENUINE_STATE v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v8 = SL_GEN_STATE_INVALID_LICENSE;
    Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v8);
    v3 = ActivationState;
    if ( ActivationState >= 0 )
    {
      *a2 = v8 == SL_GEN_STATE_IS_GENUINE;
      goto LABEL_7;
    }
    v4 = ActivationState;
  }
  else
  {
    v3 = -2147024809;
    v4 = -2147024809;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
LABEL_7:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
