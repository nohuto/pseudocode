/*
 * XREFs of ?Add@?$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z @ 0x1805BB428
 * Callers:
 *     ??$EnumerateGroupsInLayoutOrder@V_lambda_14feedbd56b21a0026fc8bf6da911feb_@@@CGroupsLayoutResolver@@CAJPEAUICellArrayManager@@V_lambda_14feedbd56b21a0026fc8bf6da911feb_@@@Z @ 0x1805BDBB0 (--$EnumerateGroupsInLayoutOrder@V_lambda_14feedbd56b21a0026fc8bf6da911feb_@@@CGroupsLayoutResolv.c)
 *     ??$EnumerateGroupsInLayoutOrder@V_lambda_824c5991a98f20033e19e18fe2447a20_@@@CGroupsLayoutResolver@@CAJPEAUICellArrayManager@@V_lambda_824c5991a98f20033e19e18fe2447a20_@@@Z @ 0x1805BDCFC (--$EnumerateGroupsInLayoutOrder@V_lambda_824c5991a98f20033e19e18fe2447a20_@@@CGroupsLayoutResolv.c)
 *     ?_CollapseByPath@CPathCollapseHandler@@AEAAJHAEAV?$CCoSimpleArray@UCPoint@Geometry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UCPoint@Geometry@@@@@@@Z @ 0x1805C4F20 (-_CollapseByPath@CPathCollapseHandler@@AEAAJHAEAV-$CCoSimpleArray@UCPoint@Geometry@@$0PPPPPPPO@V.c)
 *     ??$s_EnumAdaptor@V_lambda_e0d5a5e9da43bceaaae3d37157ab7ae3_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_e0d5a5e9da43bceaaae3d37157ab7ae3_@@AEBU_GUID@@AEA_N@Z @ 0x1805C995C (--$s_EnumAdaptor@V_lambda_e0d5a5e9da43bceaaae3d37157ab7ae3_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 *     sub_1805C998C @ 0x1805C998C (sub_1805C998C.c)
 *     ??$_EnumerateAllCells@V_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_@@@CCellArrayManager@@AEAAXV_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_@@@Z @ 0x1805CA78C (--$_EnumerateAllCells@V_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_@@@CCellArrayManager@@AEAAXV_lam.c)
 *     sub_1805CCF9C @ 0x1805CCF9C (sub_1805CCF9C.c)
 *     ?AddIgnoredItem@CCellArray@@UEAAJAEBU_GUID@@@Z @ 0x1805CD820 (-AddIgnoredItem@CCellArray@@UEAAJAEBU_GUID@@@Z.c)
 *     ?GetItemsInRect@CCellArray@@UEAAXAEBUCRect@Geometry@@PEAV?$CSet@U_GUID@@@@@Z @ 0x1805CDA40 (-GetItemsInRect@CCellArray@@UEAAXAEBUCRect@Geometry@@PEAV-$CSet@U_GUID@@@@@Z.c)
 * Callees:
 *     ??$HrNew@V?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@@YAJPEAPEAV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1805BB160 (--$HrNew@V-$CSimpleHashTable@U_GUID@@_NV-$CDefaultHashPolicy@U_GUID@@@@V-$CDefaultKeyCompare@U_G.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBU_GUID@@AEB_NPEA_N@Z @ 0x1805BB88C (-_AddUpdateItem@-$CSimpleHashTable@U_GUID@@_NV-$CDefaultHashPolicy@U_GUID@@@@V-$CDefaultKeyCompa.c)
 */

__int64 __fastcall CSet<_GUID>::Add(__int64 *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  char v6; // [rsp+40h] [rbp+8h] BYREF

  result = 0LL;
  if ( !*a1 )
    result = HrNew<CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>>(a1);
  if ( (int)result >= 0 )
  {
    v5 = *a1;
    v6 = 1;
    return CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
             v5,
             a2,
             a2,
             &v6);
  }
  return result;
}
