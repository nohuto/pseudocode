/*
 * XREFs of ??1?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@QEAA@XZ @ 0x1800D2D14
 * Callers:
 *     _SystemSettings::DataModel::CFirstDayOfWeekSetting::DoGetValueAsyncWork_::_1_::dtor$1 @ 0x1800D378B (_SystemSettings--DataModel--CFirstDayOfWeekSetting--DoGetValueAsyncWork_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRegionCountrySetting::s_EnumRegionsProc_::_1_::dtor$1 @ 0x1800D4BAF (_SystemSettings--DataModel--CRegionCountrySetting--s_EnumRegionsProc_--_1_--dtor$1.c)
 * Callees:
 *     ??_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800D2F30 (--_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 */

SystemSettings::DataModel::CDayOfWeek *__fastcall CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>::~CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>(
        SystemSettings::DataModel::CDayOfWeek **a1,
        unsigned int a2)
{
  SystemSettings::DataModel::CDayOfWeek *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (SystemSettings::DataModel::CDayOfWeek *)SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'(
                                                      result,
                                                      a2);
  return result;
}
