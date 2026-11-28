/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z @ 0x1800A9B90
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5f6a7b1b2___ @ 0x18002E2B8 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5f6a7b1b2___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___ @ 0x1800DEB60 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_303c0e26de56e415b3f48ab08ed6a09e___ @ 0x1800DED60 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_303c0e26de56e415b3f48ab08ed6a09e___.c)
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x18044E830 (-Initialize@VirtualDesktopGestureContext@@QEAAJXZ.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ @ 0x1800A9B10 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ObjectArrayAdapter<IImmersiveMonitor>::Iterator::Iterator(
        ObjectArrayAdapter<IImmersiveMonitor>::Iterator *this,
        ObjectArrayAdapter<IImmersiveMonitor> *const adapter,
        unsigned int index)
{
  this->m_index = index;
  this->m_currentObject.ptr_ = 0LL;
  this->m_adapter = adapter;
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator::GetCurrentObject(this);
}
