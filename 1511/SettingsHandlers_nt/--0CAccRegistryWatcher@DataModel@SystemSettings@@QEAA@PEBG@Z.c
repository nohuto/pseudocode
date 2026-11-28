/*
 * XREFs of ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x180004480
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__ @ 0x180001330 (SystemSettings--DataModel--_dynamic_initializer_for__g_OSKRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__ @ 0x180001410 (SystemSettings--DataModel--_dynamic_initializer_for__g_MagnifierRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcher__ @ 0x180001470 (SystemSettings--DataModel--_dynamic_initializer_for__g_NarratorRegistryWatcher__.c)
 * Callees:
 *     <none>
 */

SystemSettings::DataModel::CAccRegistryWatcher *__fastcall SystemSettings::DataModel::CAccRegistryWatcher::CAccRegistryWatcher(
        SystemSettings::DataModel::CAccRegistryWatcher *this,
        const unsigned __int16 *a2)
{
  SystemSettings::DataModel::CAccRegistryWatcher *result; // rax

  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 42) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 48), 0, 0);
  *((_DWORD *)this + 22) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 96), 0, 0);
  *((_QWORD *)this + 17) = 0LL;
  *((_BYTE *)this + 144) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = -2147418113;
  *((_QWORD *)this + 4) = (char *)this + 24;
  *((_QWORD *)this + 3) = (char *)this + 24;
  *(_QWORD *)this = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  result = this;
  *((_QWORD *)this + 21) = a2;
  *((_QWORD *)this + 22) = 0LL;
  return result;
}
