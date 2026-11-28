/*
 * XREFs of ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x1800881B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180088848 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800888BC (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180268BD0 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CActivationDescription::DoGenericAsyncWork(
        SystemSettings::DataModel::CActivationDescription *this)
{
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int ErrorDescription; // eax
  int v4; // ebx

  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  ErrorDescription = SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription(Current);
  v4 = ErrorDescription;
  if ( ErrorDescription >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180339498);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F6DD8);
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ErrorDescription);
  }
  if ( v4 < 0 )
    CProviderUtils::LogError(v4, 0x1C22u);
}
