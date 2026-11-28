/*
 * XREFs of ?GetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGPEAU_FILETIME@@PEAI2PEAK@Z @ 0x180128820
 * Callers:
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRelevanceForItemFlags@@@Z @ 0x1800E3324 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRele.c)
 * Callees:
 *     ?GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z @ 0x1801288C4 (-GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall DesktopAppRankProvider::GetGranularUsageData(
        DesktopAppRankProvider *this,
        const unsigned __int16 *a2,
        struct _FILETIME *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6)
{
  DesktopAppRankProvider *v9; // rcx
  _BYTE v11[12]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+2Ch] [rbp-4Ch]
  unsigned int v13; // [rsp+30h] [rbp-48h]
  unsigned int v14; // [rsp+34h] [rbp-44h]
  struct _FILETIME v15; // [rsp+38h] [rbp-40h]

  memset_0(v11, 0, 0x24uLL);
  DesktopAppRankProvider::GetUaInfo(v9, a2, (struct tagUEMINFO *)v11);
  *a3 = v15;
  *a4 = v12;
  if ( a5 )
    *a5 = v13;
  if ( a6 )
    *a6 = v14;
  return 0LL;
}
