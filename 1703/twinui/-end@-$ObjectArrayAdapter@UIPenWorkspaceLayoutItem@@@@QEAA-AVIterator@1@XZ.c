/*
 * XREFs of ?end@?$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA?AVIterator@1@XZ @ 0x1803718FC
 * Callers:
 *     ?LoadOEMApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJU_FILETIME@@PEAH@Z @ 0x1803703D4 (-LoadOEMApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJU_FILETIME@@PEAH@Z.c)
 * Callees:
 *     ??0Iterator@?$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA@QEAV1@I@Z @ 0x18036F350 (--0Iterator@-$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA@QEAV1@I@Z.c)
 */

ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator *__fastcall ObjectArrayAdapter<IPenWorkspaceLayoutItem>::end(
        ObjectArrayAdapter<IPenWorkspaceLayoutItem> *this,
        ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator *result)
{
  ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator::Iterator(result, this, this->m_count);
  return result;
}
