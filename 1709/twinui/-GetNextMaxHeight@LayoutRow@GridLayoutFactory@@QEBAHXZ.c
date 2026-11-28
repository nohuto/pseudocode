/*
 * XREFs of ?GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800DA780
 * Callers:
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800D8ABC (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 * Callees:
 *     ?GetMaxHeight@CSwitchItemElement@@UEAAHXZ @ 0x1800C4310 (-GetMaxHeight@CSwitchItemElement@@UEAAHXZ.c)
 *     ?GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800DA6D8 (-GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 *     ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1800DAE10 (-GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::LayoutRow::GetNextMaxHeight(GridLayoutFactory::LayoutRow *this)
{
  int MaxHeight; // ebp
  CSwitchItemElement **parray; // rbx
  GridLayoutFactory::LayoutItem *v4; // rdi
  __int64 (*GetChildren)(void); // rax
  int v6; // eax
  __int64 (*v7)(void); // rax
  int v8; // eax

  MaxHeight = GridLayoutFactory::LayoutRow::GetMaxHeight(this);
  if ( MaxHeight > this->_cyRowHeight )
  {
    parray = (CSwitchItemElement **)this->items._parray;
    v4 = &this->items._parray[this->items._celem];
    if ( this->items._parray != v4 )
    {
      do
      {
        GetChildren = (__int64 (*)(void))(*parray)->GetChildren;
        if ( (char *)GetChildren == (char *)CSwitchItemElement::GetMaxHeight )
          v6 = CSwitchItemElement::GetMaxHeight(*parray);
        else
          v6 = GetChildren();
        if ( v6 > this->_cyRowHeight )
        {
          v7 = (__int64 (*)(void))(*parray)->GetChildren;
          if ( (char *)v7 == (char *)CSwitchItemElement::GetMaxHeight )
            v8 = CSwitchItemElement::GetMaxHeight(*parray);
          else
            v8 = v7();
          if ( MaxHeight >= v8 )
            MaxHeight = GridLayoutFactory::LayoutItem::GetMaxHeight((GridLayoutFactory::LayoutItem *)parray);
        }
        parray += 2;
      }
      while ( parray != (CSwitchItemElement **)v4 );
    }
  }
  return (unsigned int)MaxHeight;
}
