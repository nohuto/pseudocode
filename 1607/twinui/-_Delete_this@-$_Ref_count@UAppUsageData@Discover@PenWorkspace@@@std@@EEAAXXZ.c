/*
 * XREFs of ?_Delete_this@?$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ @ 0x1801009A0
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ @ 0x1801003C0 (-ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ.c)
 * Callees:
 *     ??_E?$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@UEAAPEAXI@Z @ 0x1801009E0 (--_E-$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@UEAAPEAXI@Z.c)
 */

void __fastcall std::_Ref_count<PenWorkspace::Discover::AppUsageData>::_Delete_this(__int64 a1)
{
  void (__fastcall *v1)(__int64, __int64); // rax

  if ( a1 )
  {
    v1 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 16LL);
    if ( (char *)v1 == (char *)std::_Ref_count<PenWorkspace::Discover::AppUsageData>::`vector deleting destructor' )
      std::_Ref_count<PenWorkspace::Discover::AppUsageData>::`vector deleting destructor'(a1, 1LL);
    else
      v1(a1, 1LL);
  }
}
