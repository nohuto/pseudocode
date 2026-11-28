/*
 * XREFs of ?GetMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800B3098
 * Callers:
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800B0CFC (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 *     ?GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800B3148 (-GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 * Callees:
 *     ?GetMaxHeight@CSwitchItemElement@@UEAAHXZ @ 0x1800A6620 (-GetMaxHeight@CSwitchItemElement@@UEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::LayoutRow::GetMaxHeight(CSwitchItemElement ***this)
{
  CSwitchItemElement **v1; // rdi
  signed int v2; // ebx
  __int64 v4; // rsi
  __int64 (*v5)(void); // rax
  int MaxHeight; // eax
  __int64 (*v8)(void); // rax
  int v9; // eax

  v1 = *this;
  v2 = 0;
  v4 = (__int64)&(*this)[2 * (_QWORD)this[1]];
  if ( *this != (CSwitchItemElement **)v4 )
  {
    do
    {
      v5 = *(__int64 (**)(void))(*(_QWORD *)*v1 + 56LL);
      if ( (char *)v5 == (char *)CSwitchItemElement::GetMaxHeight )
        MaxHeight = CSwitchItemElement::GetMaxHeight(*v1);
      else
        MaxHeight = v5();
      if ( MaxHeight > v2 )
      {
        v8 = *(__int64 (**)(void))(*(_QWORD *)*v1 + 56LL);
        if ( (char *)v8 == (char *)CSwitchItemElement::GetMaxHeight )
          v9 = CSwitchItemElement::GetMaxHeight(*v1);
        else
          v9 = v8();
        v2 = v9;
      }
      v1 += 2;
    }
    while ( v1 != (CSwitchItemElement **)v4 );
  }
  if ( *((_DWORD *)this + 9) < v2 )
    return (unsigned int)*((_DWORD *)this + 9);
  return (unsigned int)v2;
}
