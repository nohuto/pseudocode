/*
 * XREFs of ??_E?$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@UEAAPEAXI@Z @ 0x18006A920
 * Callers:
 *     ?_Delete_this@?$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ @ 0x18006A8E0 (-_Delete_this@-$_Ref_count@UAppUsageData@Discover@PenWorkspace@@@std@@EEAAXXZ.c)
 * Callees:
 *     <none>
 */

std::_Ref_count<PenWorkspace::Discover::AppUsageData> *__fastcall std::_Ref_count<PenWorkspace::Discover::AppUsageData>::`vector deleting destructor'(
        std::_Ref_count<PenWorkspace::Discover::AppUsageData> *this,
        char a2)
{
  this->__vftable = (std::_Ref_count<PenWorkspace::Discover::AppUsageData>_vtbl *)std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
