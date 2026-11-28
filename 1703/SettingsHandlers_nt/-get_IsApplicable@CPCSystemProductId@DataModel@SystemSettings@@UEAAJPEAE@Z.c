/*
 * XREFs of ?get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18008CD20
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x180088814 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180088848 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x18008A500 (-IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z.c)
 *     ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x18008A534 (-IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProductId::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemProductId *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // bl
  unsigned int v4; // edi
  enum _SL_GENUINE_STATE *Current; // rax
  SystemSettings::DataModel::CActivationStateSingleton *v6; // rax
  int IsPKeyDefault; // eax
  SystemSettings::DataModel::CActivationStateSingleton *v8; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *v9; // rax
  int v11[6]; // [rsp+20h] [rbp-18h] BYREF
  bool v12; // [rsp+50h] [rbp+18h] BYREF
  enum _SL_GENUINE_STATE v13; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  v4 = 0;
  Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v13);
  if ( v13 == SL_GEN_STATE_OFFLINE )
  {
LABEL_10:
    *a2 = v2;
    goto LABEL_11;
  }
  v6 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsPKeyDefault = SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(v6, v11);
  v4 = IsPKeyDefault;
  if ( IsPKeyDefault >= 0 )
  {
    v8 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsPKeyDefault = SystemSettings::DataModel::CActivationStateSingleton::IsOsModernLicense(v8, &v12);
    v4 = IsPKeyDefault;
    if ( IsPKeyDefault >= 0 )
    {
      v9 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      v4 = 0;
      if ( !v11[0] && !v12 && (v13 || !*((_DWORD *)v9 + 453)) )
        v2 = 1;
      goto LABEL_10;
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(IsPKeyDefault);
LABEL_11:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
