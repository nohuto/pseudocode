/*
 * XREFs of ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x1804C106C
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x180056170 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x1804C275C (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804C29FC (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x1804C1F50 (-_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z.c)
 */

__int64 __fastcall CModifiedState::GetWallpaper(struct _DPA **this, const unsigned __int16 *a2, char **a3, bool *a4)
{
  bool v5; // zf
  const unsigned __int16 *v6; // rdx
  unsigned int v10; // ebx
  int EntryForMonitor; // eax
  struct _DPA *v12; // rcx
  const WCHAR *Ptr; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v18; // [rsp+20h] [rbp-18h]

  v5 = a2 == 0LL;
  v6 = &pvParam;
  if ( !v5 )
    v6 = a2;
  v10 = 1;
  EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)this, v6);
  if ( EntryForMonitor < 0 )
  {
    *a4 = 0;
  }
  else
  {
    v12 = this[2];
    *a4 = 1;
    Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v12, EntryForMonitor);
    v16 = -1LL;
    do
      ++v16;
    while ( Ptr[v16] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v15, v14, Ptr, v16, v18, a3);
  }
  return v10;
}
