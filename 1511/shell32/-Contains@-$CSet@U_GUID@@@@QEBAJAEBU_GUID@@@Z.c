/*
 * XREFs of ?Contains@?$CSet@U_GUID@@@@QEBAJAEBU_GUID@@@Z @ 0x1805BEA38
 * Callers:
 *     ??$EnumerateGroupsInLayoutOrder@V_lambda_14feedbd56b21a0026fc8bf6da911feb_@@@CGroupsLayoutResolver@@CAJPEAUICellArrayManager@@V_lambda_14feedbd56b21a0026fc8bf6da911feb_@@@Z @ 0x1805BDBB0 (--$EnumerateGroupsInLayoutOrder@V_lambda_14feedbd56b21a0026fc8bf6da911feb_@@@CGroupsLayoutResolv.c)
 *     ??$EnumerateGroupsInLayoutOrder@V_lambda_824c5991a98f20033e19e18fe2447a20_@@@CGroupsLayoutResolver@@CAJPEAUICellArrayManager@@V_lambda_824c5991a98f20033e19e18fe2447a20_@@@Z @ 0x1805BDCFC (--$EnumerateGroupsInLayoutOrder@V_lambda_824c5991a98f20033e19e18fe2447a20_@@@CGroupsLayoutResolv.c)
 *     ??$s_EnumAdaptor@V_lambda_834c5cc6fca1e63849e1b8365578a541_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_834c5cc6fca1e63849e1b8365578a541_@@AEBU_GUID@@AEA_N@Z @ 0x1805C0980 (--$s_EnumAdaptor@V_lambda_834c5cc6fca1e63849e1b8365578a541_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 *     ?_CollapseByPath@CPathCollapseHandler@@AEAAJHAEAV?$CCoSimpleArray@UCPoint@Geometry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UCPoint@Geometry@@@@@@@Z @ 0x1805C4F20 (-_CollapseByPath@CPathCollapseHandler@@AEAAJHAEAV-$CCoSimpleArray@UCPoint@Geometry@@$0PPPPPPPO@V.c)
 *     ??$_EnumerateAllCells@V_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_@@@CCellArrayManager@@AEAAXV_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_@@@Z @ 0x1805CA78C (--$_EnumerateAllCells@V_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_@@@CCellArrayManager@@AEAAXV_lam.c)
 *     ??$s_EnumAdaptor@V_lambda_255853273e0c44e3f1b5ae4ee97ba36d_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_255853273e0c44e3f1b5ae4ee97ba36d_@@AEBU_GUID@@AEA_N@Z @ 0x1805CD6E8 (--$s_EnumAdaptor@V_lambda_255853273e0c44e3f1b5ae4ee97ba36d_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 *     ?GetCellValue@CCellArray@@UEAA?BU_GUID@@HH@Z @ 0x1805CD9C0 (-GetCellValue@CCellArray@@UEAA-BU_GUID@@HH@Z.c)
 *     ?GetItemsInRect@CCellArray@@UEAAXAEBUCRect@Geometry@@PEAV?$CSet@U_GUID@@@@@Z @ 0x1805CDA40 (-GetItemsInRect@CCellArray@@UEAAXAEBUCRect@Geometry@@PEAV-$CSet@U_GUID@@@@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBU_GUID@@@Z @ 0x1805BBA04 (-s_LookupEntry@-$CSimpleHashTable@U_GUID@@_NV-$CDefaultHashPolicy@U_GUID@@@@V-$CDefaultKeyCompar.c)
 */

__int64 __fastcall CSet<_GUID>::Contains(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  v2 = *a1;
  if ( *a1 && (v3 = *(_QWORD *)(v2 + 16)) != 0 )
    return *(_DWORD *)CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                        v3,
                        *(_DWORD *)(v2 + 4),
                        a2) != 1
         ? 0x8002802B
         : 0;
  else
    return 2147647531LL;
}
