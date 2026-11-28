/*
 * XREFs of ?_Delete_this@?$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ @ 0x18006A8E0
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ @ 0x180069D60 (-ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ.c)
 * Callees:
 *     ??_E?$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@UEAAPEAXI@Z @ 0x18006A920 (--_E-$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@UEAAPEAXI@Z.c)
 */

void __fastcall std::_Ref_count<PenWorkspace::Discover::AppUsageData>::_Delete_this(
        std::_Ref_count<PenWorkspace::Discover::AppUsageData> *this)
{
  void (__fastcall *v1)(struct std::_Ref_count<PenWorkspace::Discover::AppUsageData> *); // rax

  if ( this )
  {
    v1 = this->~std::_Ref_count<PenWorkspace::Discover::AppUsageData>;
    if ( (char *)v1 == (char *)std::_Ref_count<PenWorkspace::Discover::AppUsageData>::`vector deleting destructor' )
      std::_Ref_count<PenWorkspace::Discover::AppUsageData>::`vector deleting destructor'(this, 1u);
    else
      ((void (__fastcall *)(std::_Ref_count<PenWorkspace::Discover::AppUsageData> *, __int64))v1)(this, 1LL);
  }
}
