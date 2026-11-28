/*
 * XREFs of ?_ClearCommittedCellArray@CCellArrayManager@@AEAAXXZ @ 0x1805CC0F0
 * Callers:
 *     ?AbandonChanges@CCellArrayManager@@UEAAJXZ @ 0x1805CAE80 (-AbandonChanges@CCellArrayManager@@UEAAJXZ.c)
 *     ?CommitChanges@CCellArrayManager@@UEAAJXZ @ 0x1805CB180 (-CommitChanges@CCellArrayManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CCellArrayManager::_ClearCommittedCellArray(CCellArrayManager *this)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 11);
  CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 96);
}
