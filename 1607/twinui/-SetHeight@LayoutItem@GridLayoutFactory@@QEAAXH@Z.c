/*
 * XREFs of ?SetHeight@LayoutItem@GridLayoutFactory@@QEAAXH@Z @ 0x180044138
 * Callers:
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800B0CFC (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 * Callees:
 *     ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1801A475C (-GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ.c)
 */

void __fastcall GridLayoutFactory::LayoutItem::SetHeight(GridLayoutFactory::LayoutItem *this, int a2)
{
  int MaxHeight; // ebx

  MaxHeight = a2;
  if ( (int)GridLayoutFactory::LayoutItem::GetMaxHeight(this) < a2 )
    MaxHeight = GridLayoutFactory::LayoutItem::GetMaxHeight(this);
  *((_DWORD *)this + 2) = MaxHeight;
}
