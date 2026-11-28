/*
 * XREFs of ?GetItemBounds@CCellArrayManager@@UEAAJAEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805CB670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCellArrayManager::GetItemBounds(
        CCellArrayManager *this,
        const struct _GUID *a2,
        struct Geometry::CRect *a3)
{
  return CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)this + 64,
           (__int64)a2,
           a3);
}
