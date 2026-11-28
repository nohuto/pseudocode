/*
 * XREFs of ?SetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18019A200
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180184350 (-GetInitResult@-$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 *     ?IsSystemRadioControlEnabled@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180199378 (-IsSystemRadioControlEnabled@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x18019A3F0 (-Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x18019A6CC (-Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioAirplaneMode::SetValue(
        SystemSettings::DataModel::CRadioAirplaneMode *this,
        unsigned __int8 a2)
{
  int InitResult; // ebx

  InitResult = 0;
  if ( SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioControlEnabled((_RTL_CRITICAL_SECTION *)this) )
  {
    SystemSettings::DataModel::DelayedProgressDisplayer::Start((SystemSettings::DataModel::CRadioAirplaneMode *)((char *)this + 248));
    InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::GetInitResult((__int64)&SystemSettings::DataModel::g_RadioDataManagerSingleton);
    if ( InitResult >= 0 )
      InitResult = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1803BBF28 + 48LL))(
                     qword_1803BBF28,
                     a2 ^ 1u);
    if ( InitResult < 0 )
    {
      SystemSettings::DataModel::DelayedProgressDisplayer::Stop((SystemSettings::DataModel::CRadioAirplaneMode *)((char *)this + 248));
    }
    else
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"QuickActionIsActive");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802AB650);
    }
  }
  return (unsigned int)InitResult;
}
