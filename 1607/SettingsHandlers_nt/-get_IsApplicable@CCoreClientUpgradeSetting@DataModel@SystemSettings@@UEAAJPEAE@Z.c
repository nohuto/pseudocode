/*
 * XREFs of ?get_IsApplicable@CCoreClientUpgradeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180079E20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800742D4 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180074450 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCoreClientUpgradeSetting::get_IsApplicable(
        SystemSettings::DataModel::CCoreClientUpgradeSetting *this,
        bool *a2)
{
  bool v2; // di
  unsigned int v4; // ebx
  int v5; // ecx
  int ActivationState; // eax
  enum _SL_GENUINE_STATE *Current; // rax
  enum _SL_GENUINE_STATE v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v9 = SL_GEN_STATE_INVALID_LICENSE;
  if ( a2 )
  {
    ActivationState = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CCoreClientUpgradeSetting *))(*(_QWORD *)this + 272LL))(this);
    v4 = ActivationState;
    if ( ActivationState < 0 )
    {
LABEL_5:
      v5 = ActivationState;
      goto LABEL_3;
    }
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v9);
      v4 = ActivationState;
      if ( ActivationState < 0 )
        goto LABEL_5;
      v2 = v9 == SL_GEN_STATE_IS_GENUINE;
    }
    *a2 = v2;
    goto LABEL_10;
  }
  v4 = -2147024809;
  v5 = -2147024809;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
