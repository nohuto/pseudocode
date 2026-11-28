/*
 * XREFs of ?HasLastNotifiedSpatialData@ViewInfo@NotesManager@@QEBA_NXZ @ 0x1803475A0
 * Callers:
 *     ?_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z @ 0x1803618DC (-_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x180362710 (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::ViewInfo::HasLastNotifiedSpatialData(NotesManager::ViewInfo *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( this->m_lastNotifiedPos.x
    || this->m_lastNotifiedPos.y
    || this->m_lastNotifiedSize.cx
    || this->m_lastNotifiedSize.cy )
  {
    return 1LL;
  }
  return result;
}
