/*
 * XREFs of ?_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z @ 0x1800B0A4C
 * Callers:
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800B0F74 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 *     ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z @ 0x1800B1108 (-_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PP.c)
 * Callees:
 *     ?_GetMaximumVisibleRows@GridLayoutFactory@@AEAA_KXZ @ 0x1800B0B8C (-_GetMaximumVisibleRows@GridLayoutFactory@@AEAA_KXZ.c)
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z @ 0x1800B301C (-GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z.c)
 */

__int64 __fastcall GridLayoutFactory::_GetMaximumRowHeight(GridLayoutFactory *this, unsigned __int64 a2)
{
  int v3; // eax
  GridLayoutFactory *v4; // r11
  unsigned int v5; // ebx
  GridLayoutFactory *v6; // r11
  int v7; // edx

  v3 = ThumbnailHeight::GetForScreenHeight((GridLayoutFactory *)((char *)this + 88), *((_DWORD *)this + 129));
  v5 = *((_DWORD *)v4 + 29)
     + *((_DWORD *)v4 + 38)
     + *((_DWORD *)v4 + 39)
     + *((_DWORD *)v4 + 42)
     + *((_DWORD *)v4 + 43)
     + v3;
  if ( a2 >= GridLayoutFactory::_GetMaximumVisibleRows(v4) )
    LODWORD(a2) = GridLayoutFactory::_GetMaximumVisibleRows(v6);
  v7 = *((_DWORD *)v6 + 13) * (a2 - 1);
  if ( (int)(v7 + v5 * a2) > *((_DWORD *)v6 + 133) - *((_DWORD *)v6 + 131) )
    return (unsigned int)((*((_DWORD *)v6 + 133) - *((_DWORD *)v6 + 131) - v7) / (int)a2);
  return v5;
}
