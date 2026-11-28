/*
 * XREFs of ?GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800DA6D8
 * Callers:
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800D8ABC (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 *     ?GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800DA780 (-GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 * Callees:
 *     ?GetMaxHeight@CSwitchItemElement@@UEAAHXZ @ 0x1800C4310 (-GetMaxHeight@CSwitchItemElement@@UEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::LayoutRow::GetMaxHeight(GridLayoutFactory::LayoutRow *this)
{
  CSwitchItemElement **parray; // rdi
  int v2; // ebx
  GridLayoutFactory::LayoutItem *v4; // rsi
  __int64 (*GetChildren)(void); // rax
  int MaxHeight; // eax
  __int64 (*v8)(void); // rax
  int v9; // eax

  parray = (CSwitchItemElement **)this->items._parray;
  v2 = 0;
  v4 = &this->items._parray[this->items._celem];
  if ( this->items._parray != v4 )
  {
    do
    {
      GetChildren = (__int64 (*)(void))(*parray)->GetChildren;
      if ( (char *)GetChildren == (char *)CSwitchItemElement::GetMaxHeight )
        MaxHeight = CSwitchItemElement::GetMaxHeight(*parray);
      else
        MaxHeight = GetChildren();
      if ( MaxHeight > v2 )
      {
        v8 = (__int64 (*)(void))(*parray)->GetChildren;
        if ( (char *)v8 == (char *)CSwitchItemElement::GetMaxHeight )
          v9 = CSwitchItemElement::GetMaxHeight(*parray);
        else
          v9 = v8();
        v2 = v9;
      }
      parray += 2;
    }
    while ( parray != (CSwitchItemElement **)v4 );
  }
  if ( this->_cyMaxRowHeight < v2 )
    return (unsigned int)this->_cyMaxRowHeight;
  return (unsigned int)v2;
}
