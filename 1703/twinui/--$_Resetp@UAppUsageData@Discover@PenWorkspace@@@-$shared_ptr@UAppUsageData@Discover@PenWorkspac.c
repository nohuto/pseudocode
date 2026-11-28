/*
 * XREFs of ??$_Resetp@UAppUsageData@Discover@PenWorkspace@@@?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@AEAAXPEAUAppUsageData@Discover@PenWorkspace@@@Z @ 0x18006A874
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ @ 0x180069D60 (-ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<PenWorkspace::Discover::AppUsageData>::_Resetp<PenWorkspace::Discover::AppUsageData>(
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *this,
        PenWorkspace::Discover::AppUsageData *_Px)
{
  std::_Ref_count_base *v3; // rax
  std::_Ref_count_base *v4; // rbx
  std::_Ref_count_base *Rep; // rcx

  try
  {
    v3 = (std::_Ref_count_base *)operator new(0x18uLL);
    v4 = v3;
    if ( v3 )
    {
      v3->_Uses = 1;
      v3->_Weaks = 1;
      v3->__vftable = (std::_Ref_count_base_vtbl *)std::_Ref_count<PenWorkspace::Discover::AppUsageData>::`vftable';
      v3[1].__vftable = 0LL;
    }
    Rep = this->_Rep;
    if ( Rep )
      std::_Ref_count_base::_Decref(Rep);
    this->_Rep = v4;
    this->_Ptr = 0LL;
  }
  catch ( ... )
  {
    throw;
  }
}
