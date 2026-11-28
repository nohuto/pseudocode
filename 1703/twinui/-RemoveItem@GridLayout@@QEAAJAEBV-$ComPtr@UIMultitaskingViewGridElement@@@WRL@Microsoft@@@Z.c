/*
 * XREFs of ?RemoveItem@GridLayout@@QEAAJAEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@Z @ 0x180337DDC
 * Callers:
 *     ?RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800DAEC0 (-RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18018A9D8 (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewGridElement@@@.c)
 */

__int64 __fastcall GridLayout::RemoveItem(GridLayout *this, const ComPtrCompareHelper *item)
{
  GridRow *parray; // rbx
  GridRow *v4; // rsi
  CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper> *p_m_items; // rbx
  unsigned __int64 v6; // rdi
  unsigned __int64 celem; // r8
  unsigned __int64 tcompare; // [rsp+40h] [rbp+8h] BYREF

  parray = this->m_rows._parray;
  v4 = &parray[this->m_rows._celem];
  if ( parray == v4 )
    return 2147943568LL;
  p_m_items = &parray->m_items;
  while ( 1 )
  {
    if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
                p_m_items,
                item,
                (const Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> *)item,
                &tcompare) >= 0 )
    {
      v6 = tcompare;
      if ( tcompare < p_m_items->_celem )
        break;
    }
    p_m_items = (CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper> *)((char *)p_m_items + 56);
    if ( &p_m_items[-2]._celem == (unsigned __int64 *)v4 )
      return 2147943568LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&p_m_items->_parray[tcompare]);
  celem = p_m_items->_celem;
  if ( v6 != celem - 1 )
    memmove(&p_m_items->_parray[v6], &p_m_items->_parray[v6 + 1], 8 * (celem - v6) - 8);
  --p_m_items->_celem;
  return 0LL;
}
