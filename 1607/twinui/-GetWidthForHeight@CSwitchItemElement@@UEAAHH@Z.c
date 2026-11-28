/*
 * XREFs of ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800A77A0
 * Callers:
 *     ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z @ 0x1800B1108 (-_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PP.c)
 *     _lambda_08608aa95b0ae3a3994680a731381d5f_::operator() @ 0x1800B2D00 (_lambda_08608aa95b0ae3a3994680a731381d5f_--operator().c)
 *     ?GetContentSize@GridRow@@QEBA?AUCSize@Geometry@@XZ @ 0x1800CE3EC (-GetContentSize@GridRow@@QEBA-AUCSize@Geometry@@XZ.c)
 *     ?LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800CE478 (-LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchItemElement::GetWidthForHeight(CSwitchItemElement *this, int a2)
{
  int v2; // edx
  double v4; // xmm1_8
  __m128i v5; // xmm0
  double v6; // xmm2_8
  int v7; // ecx
  int v8; // eax
  int v9; // edx

  v2 = a2 - *((_DWORD *)this + 8);
  v4 = (double)*((int *)this + 14);
  v5 = _mm_cvtsi32_si128(*((_DWORD *)this + 15));
  v6 = (double)*((int *)this + 16) / (double)*((int *)this + 17) * *((double *)this + 6);
  v7 = *((_DWORD *)this + 14);
  v8 = v7;
  v9 = (int)(fmin(v6, v4 / _mm_cvtepi32_pd(v5).m128d_f64[0]) * (double)v2);
  if ( v9 < v7 )
    v8 = v9;
  if ( v8 <= *((_DWORD *)this + 9) )
  {
    v7 = *((_DWORD *)this + 9);
  }
  else if ( v9 < v7 )
  {
    v7 = v9;
  }
  return (unsigned int)(v7 + *((_DWORD *)this + 10));
}
