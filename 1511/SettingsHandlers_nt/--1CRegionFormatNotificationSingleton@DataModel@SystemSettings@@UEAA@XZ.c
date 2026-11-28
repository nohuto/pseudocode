/*
 * XREFs of ??1CRegionFormatNotificationSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180009F1C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RegionFormatNotificationSingleton__ @ 0x1800185B0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_RegionFormatNotificationSingleton__.c)
 *     ??_GCRegionFormatNotificationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F0B90 (--_GCRegionFormatNotificationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::~CRegionFormatNotificationSingleton(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>(this);
}
