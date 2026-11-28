/*
 * XREFs of ?HasLastNotifiedSpatialData@ViewInfo@NotesManager@@QEBA_NXZ @ 0x1804427D8
 * Callers:
 *     ?_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z @ 0x18044AF14 (-_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x18044BB2C (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::ViewInfo::HasLastNotifiedSpatialData(NotesManager::ViewInfo *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 10) || *((_DWORD *)this + 11) || *((_DWORD *)this + 8) || *((_DWORD *)this + 9) )
    return 1LL;
  return result;
}
