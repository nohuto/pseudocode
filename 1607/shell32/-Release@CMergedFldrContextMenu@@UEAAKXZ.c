/*
 * XREFs of ?Release@CMergedFldrContextMenu@@UEAAKXZ @ 0x1803889B0
 * Callers:
 *     ?Release@CMergedFldrContextMenu@@W7EAAKXZ @ 0x1801B84D0 (-Release@CMergedFldrContextMenu@@W7EAAKXZ.c)
 *     ?CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x1803868C8 (-CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCMergedFldrContextMenu@@AEAAPEAXI@Z @ 0x180386228 (--_GCMergedFldrContextMenu@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CMergedFldrContextMenu::Release(CMergedFldrContextMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CMergedFldrContextMenu::`scalar deleting destructor'(this);
  return v1;
}
