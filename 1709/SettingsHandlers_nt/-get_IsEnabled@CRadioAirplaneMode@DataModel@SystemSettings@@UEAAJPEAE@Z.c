/*
 * XREFs of ?get_IsEnabled@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019AD70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSystemRadioControlEnabled@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180199378 (-IsSystemRadioControlEnabled@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x18019A6CC (-Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioAirplaneMode::get_IsEnabled(_RTL_CRITICAL_SECTION *this, bool *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  bool IsSystemRadioControlEnabled; // al

  SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioControlEnabled(this);
  IsSystemRadioControlEnabled = SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioControlEnabled(v4);
  *a2 = IsSystemRadioControlEnabled;
  if ( IsSystemRadioControlEnabled )
    SystemSettings::DataModel::DelayedProgressDisplayer::Stop((SystemSettings::DataModel::DelayedProgressDisplayer *)&this[6].LockCount);
  return 0LL;
}
