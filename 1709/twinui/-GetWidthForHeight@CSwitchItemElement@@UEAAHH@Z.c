/*
 * XREFs of ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800C5B00
 * Callers:
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x1800D7C78 (-s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z @ 0x1800D8648 (-_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PP.c)
 *     ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z @ 0x1800D88F4 (-_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z.c)
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800D8BE4 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 *     _lambda_66f7de167de8a4061a3b35deaf13bdce_::operator() @ 0x1800D8FE4 (_lambda_66f7de167de8a4061a3b35deaf13bdce_--operator().c)
 *     ?GetContentSize@GridRow@@QEBA?AUCSize@Geometry@@XZ @ 0x1800DABB8 (-GetContentSize@GridRow@@QEBA-AUCSize@Geometry@@XZ.c)
 *     ?LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800DAC3C (-LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?s_GetWidthOfLongestRowForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@H@Z @ 0x1800DAE34 (-s_GetWidthOfLongestRowForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutRow@GridLayou.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchItemElement::GetWidthForHeight(CSwitchItemElement *this, int cy)
{
  int v2; // edx
  double left; // xmm1_8
  __m128i v5; // xmm0
  double v6; // xmm2_8
  int parrayT_high; // ecx
  int v8; // eax
  int v9; // edx

  v2 = cy - LODWORD(this->_rgChildElements._parrayT);
  left = (double)this->_rcElementPosition.left;
  v5 = _mm_cvtsi32_si128(this->_rcElementPosition.top);
  v6 = (double)this->_rcElementPosition.right
     / (double)this->_rcElementPosition.bottom
     * *(double *)&this->_spEventSink.ptr_;
  parrayT_high = this->_rcElementPosition.left;
  v8 = parrayT_high;
  v9 = (int)(fmin(v6, left / _mm_cvtepi32_pd(v5).m128d_f64[0]) * (double)v2);
  if ( v9 < parrayT_high )
    v8 = v9;
  if ( v8 <= SHIDWORD(this->_rgChildElements._parrayT) )
  {
    parrayT_high = HIDWORD(this->_rgChildElements._parrayT);
  }
  else if ( v9 < parrayT_high )
  {
    parrayT_high = v9;
  }
  return (unsigned int)(parrayT_high + LODWORD(this->_rgChildElements._celemCapacity));
}
