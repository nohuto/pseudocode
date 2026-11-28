/*
 * XREFs of ??$make_shared@UAppUsageData@Discover@PenWorkspace@@@std@@YA?AV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@XZ @ 0x1800B1A14
 * Callers:
 *     ?TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z @ 0x180068D50 (-TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEAU_FILETIME@@@Z.c)
 *     ?LoadJsonDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180069570 (-LoadJsonDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUIJsonObject@Json@Data@Wind.c)
 *     ?PrependDefaultApp@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEBGAEAU_FILETIME@@@Z @ 0x1803707E4 (-PrependDefaultApp@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEBGAEAU_FILETIME@@@Z.c)
 * Callees:
 *     ??0?$_Ref_count_obj@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@XZ @ 0x1800B1A6C (--0-$_Ref_count_obj@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::shared_ptr<PenWorkspace::Discover::AppUsageData> *__fastcall std::make_shared<PenWorkspace::Discover::AppUsageData>(
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *result)
{
  __int64 v2; // rbx
  std::_Ref_count_obj<PenWorkspace::Discover::AppUsageData> *v3; // rax
  __int64 v4; // rax

  v2 = 0LL;
  v3 = (std::_Ref_count_obj<PenWorkspace::Discover::AppUsageData> *)operator new(0x48uLL);
  if ( v3 )
  {
    std::_Ref_count_obj<PenWorkspace::Discover::AppUsageData>::_Ref_count_obj<PenWorkspace::Discover::AppUsageData>(v3);
    v2 = v4;
  }
  result->_Rep = (std::_Ref_count_base *)v2;
  result->_Ptr = (PenWorkspace::Discover::AppUsageData *)(v2 + 16);
  return result;
}
