/*
 * XREFs of ?GetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGPEAU_FILETIME@@PEAI2PEAK@Z @ 0x1801258E0
 * Callers:
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRelevanceForItemFlags@@@Z @ 0x180037150 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRele.c)
 *     _lambda_225b3f908421449566cd64e57784a50e_::operator() @ 0x180125270 (_lambda_225b3f908421449566cd64e57784a50e_--operator().c)
 * Callees:
 *     ?GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z @ 0x180125878 (-GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall DesktopAppRankProvider::GetGranularUsageData(
        DesktopAppRankProvider *this,
        const unsigned __int16 *a2,
        struct _FILETIME *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6)
{
  const struct _GUID *v9; // rcx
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
