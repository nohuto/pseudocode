/*
 * XREFs of ??0CMachineLockSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180004020
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MachineLockSingleton__ @ 0x180002020 (SystemSettings--DataModel--_dynamic_initializer_for__g_MachineLockSingleton__.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void *__fastcall SystemSettings::DataModel::CMachineLockSingleton::CMachineLockSingleton(
        SystemSettings::DataModel::CMachineLockSingleton *this)
{
  __int64 v1; // rbx

  SystemSettings::DataModel::g_MachineLockSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A5628 = 0;
  qword_1803A5630 = 0LL;
  word_1803A5648 = 0;
  byte_1803A564A = 0;
  InitializeCriticalSectionEx(&stru_1803A5650, 0, 0);
  dword_1803A5678 = 0;
  InitializeCriticalSectionEx(&stru_1803A5680, 0, 0);
  qword_1803A56A8 = 0LL;
  byte_1803A56B0 = 0;
  qword_1803A56B8 = 0LL;
  dword_1803A56C0 = -2147418113;
  qword_1803A5640 = (__int64)&qword_1803A5638;
  qword_1803A5638 = (__int64)&qword_1803A5638;
  SystemSettings::DataModel::g_MachineLockSingleton = &SystemSettings::DataModel::CMachineLockSingleton::`vftable';
  qword_1803A56D0 = 0LL;
  SchemeGuid = 0LL;
  LocalFree(0LL);
  v1 = qword_1803A56D0;
  if ( qword_1803A56D0 )
  {
    qword_1803A56D0 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  dword_1803A56D8 = 0;
  byte_1803A56DC = 0;
  dword_1803A5628 = 2;
  return &SystemSettings::DataModel::g_MachineLockSingleton;
}
