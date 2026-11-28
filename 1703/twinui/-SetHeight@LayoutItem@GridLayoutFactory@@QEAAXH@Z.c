/*
 * XREFs of ?SetHeight@LayoutItem@GridLayoutFactory@@QEAAXH@Z @ 0x18018A95C
 * Callers:
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800DE2E0 (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 * Callees:
 *     ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1800FC938 (-GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ.c)
 */

void __fastcall GridLayoutFactory::LayoutItem::SetHeight(GridLayoutFactory::LayoutItem *this, int cyHeight)
{
  int MaxHeight; // ebx

  MaxHeight = cyHeight;
  if ( (int)GridLayoutFactory::LayoutItem::GetMaxHeight(this) < cyHeight )
    MaxHeight = GridLayoutFactory::LayoutItem::GetMaxHeight(this);
  this->_cyHeight = MaxHeight;
}
