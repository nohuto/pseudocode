/*
 * XREFs of ?HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x1803F19CC
 * Callers:
 *     ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@PEAPEAUISnappedWindow@@PEAW4FillRule@1@4@Z @ 0x1803F0EE4 (-DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV-$CCoSimpleArray@V-$ComPtr@UISnappe.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x1803F14BC (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

bool __fastcall SnapLayoutHelpers::HasNonComplementaryEdge(
        SnapRegion sourceRegion,
        SnapRegion targetRegion,
        SnapLayoutHelpers::Edge *pTargetEdge)
{
  SnapLayoutHelpers::Edge nonComplementaryEdge; // r9d
  SnapLayoutHelpers::HasNonComplementaryEdge::__l5::<unnamed_type_rgNonComplementaryEdges> *v4; // rax
  SnapLayoutHelpers::HasNonComplementaryEdge::__l5::<unnamed_type_rgNonComplementaryEdges> rgNonComplementaryEdges[8]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v7; // [rsp+60h] [rbp-18h] BYREF

  if ( pTargetEdge )
    *pTargetEdge = None;
  nonComplementaryEdge = None;
  if ( sourceRegion != targetRegion )
  {
    v4 = rgNonComplementaryEdges;
    *(__m128i *)&rgNonComplementaryEdges[0].source = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgNonComplementaryEdges[1].target = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgNonComplementaryEdges[2].nonComplementaryEdge = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgNonComplementaryEdges[4].source = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgNonComplementaryEdges[5].target = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgNonComplementaryEdges[6].nonComplementaryEdge = _mm_load_si128((const __m128i *)&_xmm);
    while ( v4->source != sourceRegion || v4->target != targetRegion )
    {
      if ( ++v4 == (SnapLayoutHelpers::HasNonComplementaryEdge::__l5::<unnamed_type_rgNonComplementaryEdges> *)&v7 )
        goto LABEL_10;
    }
    nonComplementaryEdge = v4->nonComplementaryEdge;
  }
LABEL_10:
  if ( pTargetEdge )
    *pTargetEdge = nonComplementaryEdge;
  return nonComplementaryEdge != None;
}
