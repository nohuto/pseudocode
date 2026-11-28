/*
 * XREFs of DPA_CreateEx @ 0x18008BEB0
 * Callers:
 *     ?Create@?$CDPA_Base@U?$OFFSET@VCCacheShortcut@@@@V?$CTContainer_PolicyUnOwned@U?$OFFSET@VCCacheShortcut@@@@@@@@QEAAHH@Z @ 0x18010B858 (-Create@-$CDPA_Base@U-$OFFSET@VCCacheShortcut@@@@V-$CTContainer_PolicyUnOwned@U-$OFFSET@VCCacheS.c)
 *     ?_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ @ 0x180353D90 (-_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ.c)
 *     ??0CResultsFolder@@AEAA@PEAUIUnknown@@@Z @ 0x1803DECF8 (--0CResultsFolder@@AEAA@PEAUIUnknown@@@Z.c)
 *     DPA_Clone @ 0x18052FF20 (DPA_Clone.c)
 *     DPA_LoadStream @ 0x180530090 (DPA_LoadStream.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x180559258 (-PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x18055A298 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

HDPA __stdcall DPA_CreateEx(int cpGrow, HANDLE hheap)
{
  HANDLE ProcessHeap; // rbx
  HDPA result; // rax

  ProcessHeap = hheap;
  if ( !hheap )
    ProcessHeap = GetProcessHeap();
  result = (HDPA)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    *((_QWORD *)result + 2) = ProcessHeap;
    if ( cpGrow < 8 )
      cpGrow = 8;
    *((_DWORD *)result + 7) = cpGrow;
  }
  return result;
}
