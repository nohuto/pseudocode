/*
 * XREFs of ?HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x180505B90
 * Callers:
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x18003747C (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 *     ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@PEAPEAUISnappedWindow@@PEAW4FillRule@1@4@Z @ 0x18003770C (-DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV-$CCoSimpleArray@V-$ComPtr@UISnappe.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

bool __fastcall SnapLayoutHelpers::HasNonComplementaryEdge(int a1, int a2, _DWORD *a3)
{
  int v4; // r9d
  __int64 *v5; // rcx
  _OWORD v7[6]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v8; // [rsp+60h] [rbp-18h] BYREF

  if ( a3 )
    *a3 = 0;
  v4 = 0;
  if ( a1 != a2 )
  {
    v5 = (__int64 *)v7;
    v7[0] = _mm_load_si128((const __m128i *)&_xmm);
    v7[1] = _mm_load_si128((const __m128i *)&_xmm);
    v7[2] = _mm_load_si128((const __m128i *)&_xmm);
    v7[3] = _mm_load_si128((const __m128i *)&_xmm);
    v7[4] = _mm_load_si128((const __m128i *)&_xmm);
    v7[5] = _mm_load_si128((const __m128i *)&_xmm);
    while ( *(_DWORD *)v5 != a1 || *((_DWORD *)v5 + 1) != a2 )
    {
      v5 = (__int64 *)((char *)v5 + 12);
      if ( v5 == &v8 )
        goto LABEL_10;
    }
    v4 = *((_DWORD *)v5 + 2);
  }
LABEL_10:
  if ( a3 )
    *a3 = v4;
  return v4 != 0;
}
