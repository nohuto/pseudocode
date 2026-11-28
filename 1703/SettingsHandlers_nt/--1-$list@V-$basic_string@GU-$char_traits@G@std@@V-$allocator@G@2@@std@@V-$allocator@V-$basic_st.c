/*
 * XREFs of ??1?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18009F278
 * Callers:
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::InitializeThrottlePolicyFriendlyNameHelper_::_1_::dtor$4 @ 0x1800A07AB (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--InitializeThrottlePoli_ea_1800A07AB.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryThrottleableApps_::_1_::dtor$2 @ 0x1800A1B56 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryThrottleableApps_--_1_--dtor$2.c)
 * Callees:
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x18005D5D0 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::list<std::wstring>::~list<std::wstring>(void **a1)
{
  void **v2; // rsi
  void **v3; // rbx

  v2 = *(void ***)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v2 != *a1 )
  {
    do
    {
      v3 = (void **)*v2;
      std::wstring::`scalar deleting destructor'(v2 + 2);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != *a1 );
  }
  operator delete(*a1);
}
