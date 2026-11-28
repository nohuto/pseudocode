/*
 * XREFs of ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1805C4020
 * Callers:
 *     sub_180174F88 @ 0x180174F88 (sub_180174F88.c)
 *     ?_ChoosePreferredResult@CAdjacentDisplacementHandler@@AEAA?AUDisplaceResult@1@AEBV?$CCoSimpleArray@UDisplaceResult@CAdjacentDisplacementHandler@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDisplaceResult@CAdjacentDisplacementHandler@@@@@@AEBUCRect@Geometry@@@Z @ 0x1805C4578 (-_ChoosePreferredResult@CAdjacentDisplacementHandler@@AEAA-AUDisplaceResult@1@AEBV-$CCoSimpleArr.c)
 *     sub_1805C5D5C @ 0x1805C5D5C (sub_1805C5D5C.c)
 *     ?_AttemptAdjacentBlockMove@CCompoundDisplacementHandler@@AEAAJAEBUCRect@Geometry@@0PEBV?$CSet@U_GUID@@@@_NPEA_N@Z @ 0x1805C6868 (-_AttemptAdjacentBlockMove@CCompoundDisplacementHandler@@AEAAJAEBUCRect@Geometry@@0PEBV-$CSet@U_.c)
 *     ?_GetAdjacentSpace@CCompoundDisplacementHandler@@AEAA?AUCRect@Geometry@@AEBU23@0AEBUCPoint@3@1_N@Z @ 0x1805C6C50 (-_GetAdjacentSpace@CCompoundDisplacementHandler@@AEAA-AUCRect@Geometry@@AEBU23@0AEBUCPoint@3@1_N.c)
 *     ?AbandonChanges@CCellArrayManager@@UEAAJXZ @ 0x1805CAE80 (-AbandonChanges@CCellArrayManager@@UEAAJXZ.c)
 *     ?_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEBAJAEBV?$ComPtr@UICellArray@@@WRL@Microsoft@@PEA_N@Z @ 0x1805CC760 (-_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEBAJAEBV-$ComPtr@UICellArray@@@WRL@Microsoft@.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Geometry::operator==(_DWORD *a1, _DWORD *a2)
{
  return *a1 == *a2 && a1[1] == a2[1] && a1[2] == a2[2] && a1[3] == a2[3];
}
