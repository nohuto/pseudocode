/*
 * XREFs of ?_Destroy@?$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ @ 0x18006A950
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ @ 0x180069D60 (-ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count<PenWorkspace::Discover::AppUsageData>::_Destroy(
        std::_Ref_count<PenWorkspace::Discover::AppUsageData> *this)
{
  PenWorkspace::Discover::AppUsageData *Ptr; // rcx

  Ptr = this->_Ptr;
  if ( Ptr )
    PenWorkspace::Discover::AppUsageData::`scalar deleting destructor'(Ptr, 1u);
}
