/*
 * XREFs of ??1?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x1802027AC
 * Callers:
 *     _CompactOverlayPositioner::CompactOverlayPositioner_::_1_::dtor$6 @ 0x18013EDDC (_CompactOverlayPositioner--CompactOverlayPositioner_--_1_--dtor$6.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$12 @ 0x18013EEE8 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$12.c)
 *     _BadgeWindowPositionCache::BadgeWindowPositionCache_::_1_::dtor$9 @ 0x18025C5B8 (_BadgeWindowPositionCache--BadgeWindowPositionCache_--_1_--dtor$9.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAXXZ @ 0x1800F4748 (-clear@-$list@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@B.c)
 */

void __fastcall std::list<ViewSizePair>::~list<ViewSizePair>(
        std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>> *this)
{
  std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::clear(this);
  operator delete(this->_Myhead);
}
