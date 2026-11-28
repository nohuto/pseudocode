/*
 * XREFs of ?FindItem@GridLayout@@QEAAJAEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K1@Z @ 0x180337C48
 * Callers:
 *     ?GetGridItemCoordinates@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@PEA_K1@Z @ 0x18032A8D0 (-GetGridItemCoordinates@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@PEA_K1@Z.c)
 * Callees:
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18018A9D8 (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewGridElement@@@.c)
 */

__int64 __fastcall GridLayout::FindItem(
        GridLayout *this,
        const ComPtrCompareHelper *item,
        unsigned __int64 *row,
        unsigned __int64 *col)
{
  *col = 0LL;
  *row = 0LL;
  if ( !this->m_rows._celem )
    return 2147943568LL;
  while ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
                 &this->m_rows._parray[*row].m_items,
                 item,
                 (const Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> *)item,
                 col) < 0 )
  {
    if ( ++*row >= this->m_rows._celem )
      return 2147943568LL;
  }
  return 0LL;
}
