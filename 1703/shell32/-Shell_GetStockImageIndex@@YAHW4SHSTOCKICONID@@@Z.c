/*
 * XREFs of ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180034400
 * Callers:
 *     ?IsExemptFromPurging@@YAHH@Z @ 0x1800336EC (-IsExemptFromPurging@@YAHH@Z.c)
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x18004FD20 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x180097458 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180097504 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800B7B04 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetImageIndexForItem@CListViewHost@@AEAAJPEAUIItem@@HPEAH@Z @ 0x1800CB390 (-GetImageIndexForItem@CListViewHost@@AEAAJPEAUIItem@@HPEAH@Z.c)
 *     ?ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z @ 0x1800D3590 (-ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z.c)
 *     ?_AddPropCtrlText@CFilterControl@@AEAAXXZ @ 0x18018C138 (-_AddPropCtrlText@CFilterControl@@AEAAXXZ.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x1801D73A8 (-_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z.c)
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x1801F9D70 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x180228598 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x18022EC54 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHGetNoAssocIconIndex @ 0x180245260 (SHGetNoAssocIconIndex.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180035180 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180037964 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

int __fastcall Shell_GetStockImageIndex(enum SHSTOCKICONID a1)
{
  struct _SHSTOCKICONINFO v3; // [rsp+20h] [rbp-238h] BYREF

  v3.cbSize = 0;
  memset_0(&v3.hIcon, 0, 0x218uLL);
  if ( (int)GetShellIconLocation(a1, &v3) < 0 )
    return -1;
  else
    return Shell_GetCachedImageIndexW(v3.szPath, v3.iIcon, 0);
}
