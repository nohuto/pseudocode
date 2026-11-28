/*
 * XREFs of ?get_IsApplicable@CActivationChangePkActivated@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800401E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x180088814 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180088848 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?get_IsApplicable@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18008C870 (-get_IsApplicable@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationChangePkActivated::get_IsApplicable(
        SystemSettings::DataModel::CActivationChangePkActivated *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // di
  unsigned int v5; // ebx
  __int64 v6; // rcx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int ActivationState; // eax
  unsigned __int8 v10; // [rsp+48h] [rbp+10h] BYREF
  enum _SL_GENUINE_STATE v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v11 = SL_GEN_STATE_INVALID_LICENSE;
  v10 = 0;
  v5 = 0;
  if ( a2 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v11);
      v5 = ActivationState;
      if ( ActivationState < 0 )
      {
LABEL_6:
        v6 = (unsigned int)ActivationState;
        goto LABEL_3;
      }
      if ( v11 == SL_GEN_STATE_IS_GENUINE )
      {
        ActivationState = SystemSettings::DataModel::CActivationChangePK::get_IsApplicable(this, &v10);
        v5 = ActivationState;
        if ( ActivationState < 0 )
          goto LABEL_6;
        v2 = v10;
      }
    }
    *a2 = v2;
    goto LABEL_11;
  }
  v5 = -2147024809;
  v6 = 2147942487LL;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_11:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return v5;
}
