/*
 * XREFs of ?end@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AVIterator@1@XZ @ 0x1800B9498
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5f6a7b1b2___ @ 0x18005A35C (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5f6a7b1b2___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___ @ 0x1800D108C (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_303c0e26de56e415b3f48ab08ed6a09e___ @ 0x1800D1284 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_303c0e26de56e415b3f48ab08ed6a09e___.c)
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x18048AC40 (-Initialize@VirtualDesktopGestureContext@@QEAAJXZ.c)
 * Callees:
 *     ??0Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z @ 0x1800B95A0 (--0Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z.c)
 */

ObjectArrayAdapter<IImmersiveMonitor>::Iterator *__fastcall ObjectArrayAdapter<IImmersiveMonitor>::end(
        ObjectArrayAdapter<IImmersiveMonitor> *this,
        ObjectArrayAdapter<IImmersiveMonitor>::Iterator *result)
{
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator::Iterator(result, this, this->m_count);
  return result;
}
