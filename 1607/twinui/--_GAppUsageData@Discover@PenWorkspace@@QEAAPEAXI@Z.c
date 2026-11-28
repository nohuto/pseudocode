/*
 * XREFs of ??_GAppUsageData@Discover@PenWorkspace@@QEAAPEAXI@Z @ 0x1801D882C
 * Callers:
 *     ?TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z @ 0x1800FFB80 (-TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z.c)
 *     ?_Destroy@?$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ @ 0x180100A10 (-_Destroy@-$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ @ 0x180457A20 (-_Destroy@-$_Ref_count_obj@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

PenWorkspace::Discover::AppUsageData *__fastcall PenWorkspace::Discover::AppUsageData::`scalar deleting destructor'(
        PenWorkspace::Discover::AppUsageData *this,
        char a2)
{
  std::wstring::_Tidy(this, 1, 0LL);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
