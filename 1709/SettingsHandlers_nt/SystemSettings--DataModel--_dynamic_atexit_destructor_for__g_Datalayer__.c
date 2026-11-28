/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_Datalayer__ @ 0x180046000
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180013ADC (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_Datalayer__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&qword_1803BCA50);
  CDataLayerBase::~CDataLayerBase((CDataLayerBase *)&SystemSettings::DataModel::g_Datalayer);
}
