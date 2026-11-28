/*
 * XREFs of ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1803494F0
 * Callers:
 *     ?_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ @ 0x180351CFC (-_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ.c)
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z @ 0x18035D3E8 (-_AddItemToBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180021E2C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CByteHashTable::Create(
        CByteHashTable *this,
        unsigned int cBuckets,
        unsigned int cbValue,
        unsigned int cbAlignUnitKey)
{
  __int64 result; // rax

  this->_pfnCalculateHashKey = 0LL;
  this->_cbAlignedOffsetValue = 16;
  this->_cbValue = 8;
  this->_cbAlignedOffsetKey = 24;
  this->_rgpBuckets = 0LL;
  if ( !is_mul_ok(0x1FuLL, 8uLL) )
    return 2147942934LL;
  result = CTLocalAllocPolicy::Alloc(this, 64, 0xF8uLL, (void **)&this->_rgpBuckets);
  if ( (int)result >= 0 )
    this->_cBuckets = 31;
  return result;
}
