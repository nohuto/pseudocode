/*
 * XREFs of ??1?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18009F1BC
 * Callers:
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::InitializeThrottlePolicyFriendlyNameHelper_::_1_::dtor$3 @ 0x1800A07C7 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--InitializeThrottlePoli_ea_1800A07C7.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::InitializeThrottlePolicyFriendlyNameHelper_::_1_::dtor$0 @ 0x1800A07D3 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--InitializeThrottlePoli_ea_1800A07D3.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryThrottleableApps_::_1_::dtor$0 @ 0x1800A1B72 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryThrottleableApps_--_1_--dtor$0.c)
 * Callees:
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x18005D5D0 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::unordered_set<std::wstring>::~unordered_set<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::wstring>>(
        void **a1)
{
  void *v2; // rcx
  void **v3; // rsi
  void **v4; // rbx

  v2 = a1[2];
  if ( v2 )
  {
    operator delete(v2);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  v3 = *(void ***)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v3 != *a1 )
  {
    do
    {
      v4 = (void **)*v3;
      std::wstring::`scalar deleting destructor'(v3 + 2);
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *a1 );
  }
  operator delete(*a1);
}
