/*
 * XREFs of ?_Destroy@?$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ @ 0x180100A10
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ @ 0x1801003C0 (-ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::_Ref_count<PenWorkspace::Discover::AppUsageData>::_Destroy(__int64 a1)
{
  PenWorkspace::Discover::AppUsageData *v1; // rcx
  void *result; // rax

  v1 = *(PenWorkspace::Discover::AppUsageData **)(a1 + 16);
  if ( v1 )
    return PenWorkspace::Discover::AppUsageData::`scalar deleting destructor'(v1, 1u);
  return result;
}
