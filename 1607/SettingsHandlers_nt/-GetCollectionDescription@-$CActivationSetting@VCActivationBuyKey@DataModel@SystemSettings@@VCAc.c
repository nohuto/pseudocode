/*
 * XREFs of ?GetCollectionDescription@?$CActivationSetting@VCActivationBuyKey@DataModel@SystemSettings@@VCActivationChangePK@23@@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180074310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800742D4 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180074450 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationSetting<SystemSettings::DataModel::CActivationBuyKey,SystemSettings::DataModel::CActivationChangePK>::GetCollectionDescription(
        __int64 *a1,
        HSTRING *a2)
{
  __int64 v2; // rax
  int ActivationState; // eax
  unsigned int v5; // ebx
  HSTRING *v6; // r8
  int v7; // esi
  enum _SL_GENUINE_STATE *Current; // rax
  const wchar_t *v9; // rcx
  _SL_GENUINE_STATE v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v11 = SL_GEN_STATE_INVALID_LICENSE;
  ActivationState = (*(__int64 (__fastcall **)(__int64 *))(v2 + 272))(a1);
  v5 = ActivationState;
  if ( ActivationState < 0 )
    goto LABEL_9;
  if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    goto LABEL_7;
  v7 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 453);
  Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v11);
  v5 = ActivationState;
  if ( ActivationState < 0 )
  {
LABEL_9:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ActivationState);
    goto LABEL_10;
  }
  if ( v7 )
  {
    v9 = L"SystemSettings_Activation_ChangePK_Volume_ActionDescription";
    goto LABEL_8;
  }
  v9 = L"SystemSettings_PCSystem_ActivateWindowsLicense_ActionDescription";
  if ( v11 != SL_GEN_STATE_OFFLINE )
LABEL_7:
    v9 = L"SystemSettings_Activation_ChangePK_ActionDescription";
LABEL_8:
  ActivationState = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v9, a2, v6);
  v5 = ActivationState;
  if ( ActivationState < 0 )
    goto LABEL_9;
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return v5;
}
