/*
 * XREFs of ?AddPtr@?$CHashTable@XG@@QEAAJPEBGPEAX@Z @ 0x18035B378
 * Callers:
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z @ 0x18035D3E8 (-_AddItemToBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 *     ?_RemoveFromBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEAUHSTRING__@@@Z @ 0x18035D740 (-_RemoveFromBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$I.c)
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180351198 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 */

__int64 __fastcall CHashTable<void,unsigned short>::AddPtr(
        CHashTable<void,unsigned short> *this,
        const wchar_t *pszKey,
        void *a3)
{
  __int64 v3; // rax
  unsigned int v5; // [rsp+28h] [rbp-30h]
  void *pValue; // [rsp+40h] [rbp-18h] BYREF

  pValue = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( pszKey[v3] );
  return CByteHashTable::_AddUpdateItem(
           &this->_htBase,
           1,
           (const unsigned __int8 *)pszKey,
           2 * (int)v3 + 2,
           (const unsigned __int8 *)&pValue,
           v5,
           0LL,
           0);
}
