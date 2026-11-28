/*
 * XREFs of ?get_IsApplicable@?$CActivationSetting@VCActivationBuyKey@DataModel@SystemSettings@@VCActivationChangePK@23@@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800796E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800742D4 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180074450 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationSetting<SystemSettings::DataModel::CActivationBuyKey,SystemSettings::DataModel::CActivationChangePK>::get_IsApplicable(
        __int64 a1,
        _BYTE *a2)
{
  unsigned int v3; // ebx
  int v4; // ecx
  int ActivationState; // eax
  enum _SL_GENUINE_STATE *Current; // rax
  enum _SL_GENUINE_STATE v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = SL_GEN_STATE_INVALID_LICENSE;
  if ( a2 )
  {
    ActivationState = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 272LL))(a1);
    v3 = ActivationState;
    if ( ActivationState < 0 )
    {
LABEL_5:
      v4 = ActivationState;
      goto LABEL_3;
    }
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v8);
      v3 = ActivationState;
      if ( ActivationState < 0 )
        goto LABEL_5;
      if ( ((v8 - 1) & 0xFFFFFFFD) != 0 )
        goto LABEL_10;
    }
    *a2 = 1;
    goto LABEL_10;
  }
  v3 = -2147024809;
  v4 = -2147024809;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
