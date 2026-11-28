/*
 * XREFs of ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800E1CD0
 * Callers:
 *     ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z @ 0x1800DDD24 (-_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PP.c)
 *     ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z @ 0x1800DE134 (-_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z.c)
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800DE414 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 *     _lambda_66f7de167de8a4061a3b35deaf13bdce_::operator() @ 0x1800F7384 (_lambda_66f7de167de8a4061a3b35deaf13bdce_--operator().c)
 *     ?GetContentSize@GridRow@@QEBA?AUCSize@Geometry@@XZ @ 0x1800F7854 (-GetContentSize@GridRow@@QEBA-AUCSize@Geometry@@XZ.c)
 *     ?LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800F78D8 (-LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?s_GetWidthOfLongestRowForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@H@Z @ 0x1800F8928 (-s_GetWidthOfLongestRowForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutRow@GridLayou.c)
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x1800F9750 (-s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchItemElement::GetWidthForHeight(CSwitchItemElement *this, int cy)
{
  int v2; // edx
  double right; // xmm1_8
  __m128i v5; // xmm0
  double v6; // xmm2_8
  int celemCapacity_high; // ecx
  int v8; // eax
  int v9; // edx

  v2 = cy - LODWORD(this->_rgChildElements._celemCapacity);
  right = (double)this->_rcElementPosition.right;
  v5 = _mm_cvtsi32_si128(this->_rcElementPosition.bottom);
  v6 = (double)*(int *)&this->_isVisible
     / (double)*((int *)&this->_isVisible + 1)
     * *(double *)&this->_rcElementPosition.left;
  celemCapacity_high = this->_rcElementPosition.right;
  v8 = celemCapacity_high;
  v9 = (int)(fmin(v6, right / _mm_cvtepi32_pd(v5).m128d_f64[0]) * (double)v2);
  if ( v9 < celemCapacity_high )
    v8 = v9;
  if ( v8 <= SHIDWORD(this->_rgChildElements._celemCapacity) )
  {
    celemCapacity_high = HIDWORD(this->_rgChildElements._celemCapacity);
  }
  else if ( v9 < celemCapacity_high )
  {
    celemCapacity_high = v9;
  }
  return (unsigned int)(celemCapacity_high + LODWORD(this->_spEventSink.ptr_));
}
