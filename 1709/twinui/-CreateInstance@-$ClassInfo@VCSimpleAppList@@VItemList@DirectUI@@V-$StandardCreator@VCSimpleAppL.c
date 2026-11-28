/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V?$StandardCreator@VCSimpleAppList@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802B9CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180183F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSimpleAppList@@QEAA@XZ @ 0x1802B992C (--0CSimpleAppList@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CSimpleAppList,DirectUI::ItemList,DirectUI::StandardCreator<CSimpleAppList>>::CreateInstance(
        DirectUI::ClassInfo<CSimpleAppList,DirectUI::ItemList,DirectUI::StandardCreator<CSimpleAppList> > *this,
        DirectUI::Element *pParent,
        unsigned int *pdwDeferCookie,
        DirectUI::Selector **ppElement)
{
  CSimpleAppList *v7; // rax
  DirectUI::Selector *v8; // rbx
  int v9; // edi

  *ppElement = 0LL;
  v7 = (CSimpleAppList *)DirectUI::HAllocAndZero(0xF0uLL);
  v8 = v7;
  if ( v7 )
  {
    CSimpleAppList::CSimpleAppList(v7);
    v9 = DirectUI::Selector::Initialize(v8, pParent, pdwDeferCookie);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *ppElement = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
