/*
 * XREFs of ?GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800B3148
 * Callers:
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800B0CFC (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 * Callees:
 *     ?GetMaxHeight@CSwitchItemElement@@UEAAHXZ @ 0x1800A6620 (-GetMaxHeight@CSwitchItemElement@@UEAAHXZ.c)
 *     ?GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800B3098 (-GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 *     ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1801A475C (-GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::LayoutRow::GetNextMaxHeight(CSwitchItemElement ***this)
{
  signed int MaxHeight; // ebp
  CSwitchItemElement **v3; // rbx
  __int64 v4; // rdi
  __int64 (*v5)(void); // rax
  int v6; // eax
  __int64 (*v7)(void); // rax
  int v8; // eax

  MaxHeight = GridLayoutFactory::LayoutRow::GetMaxHeight(this);
  if ( MaxHeight > *((_DWORD *)this + 8) )
  {
    v3 = *this;
    v4 = (__int64)&(*this)[2 * (_QWORD)this[1]];
    if ( *this != (CSwitchItemElement **)v4 )
    {
      do
      {
        v5 = *(__int64 (**)(void))(*(_QWORD *)*v3 + 56LL);
        if ( (char *)v5 == (char *)CSwitchItemElement::GetMaxHeight )
          v6 = CSwitchItemElement::GetMaxHeight(*v3);
        else
          v6 = v5();
        if ( v6 > *((_DWORD *)this + 8) )
        {
          v7 = *(__int64 (**)(void))(*(_QWORD *)*v3 + 56LL);
          if ( (char *)v7 == (char *)CSwitchItemElement::GetMaxHeight )
            v8 = CSwitchItemElement::GetMaxHeight(*v3);
          else
            v8 = v7();
          if ( MaxHeight >= v8 )
            MaxHeight = GridLayoutFactory::LayoutItem::GetMaxHeight((GridLayoutFactory::LayoutItem *)v3);
        }
        v3 += 2;
      }
      while ( v3 != (CSwitchItemElement **)v4 );
    }
  }
  return (unsigned int)MaxHeight;
}
