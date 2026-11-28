/*
 * XREFs of ??_E?$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@UEAAPEAXI@Z @ 0x1801009E0
 * Callers:
 *     ?_Delete_this@?$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ @ 0x1801009A0 (-_Delete_this@-$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Ref_count<PenWorkspace::Discover::AppUsageData>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
