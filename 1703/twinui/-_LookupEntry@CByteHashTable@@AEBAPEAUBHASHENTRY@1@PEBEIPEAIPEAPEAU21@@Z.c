/*
 * XREFs of ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x180387E40
 * Callers:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1803860D4 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1803875EC (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z @ 0x18038837C (-_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z.c)
 * Callees:
 *     memcmp_0 @ 0x180120FD0 (memcmp_0.c)
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x18038626C (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 */

CByteHashTable::BHASHENTRY *__fastcall CByteHashTable::_LookupEntry(
        CByteHashTable *this,
        unsigned __int8 *rgbKey,
        unsigned int cbKey,
        unsigned int *piBucket,
        CByteHashTable::BHASHENTRY **pprePrev)
{
  size_t v6; // rdi
  CByteHashTable::BHASHENTRY *v9; // r14
  unsigned int v10; // r12d
  CByteHashTable::BHASHENTRY *v11; // rbx
  __int64 cbAlignedOffsetKey; // r15
  BOOL v13; // eax

  v6 = cbKey;
  v9 = 0LL;
  v10 = CByteHashTable::_CalculateHashKey(this, rgbKey, cbKey, this->_cBuckets);
  v11 = this->_rgpBuckets[v10];
  if ( v11 )
  {
    cbAlignedOffsetKey = this->_cbAlignedOffsetKey;
    do
    {
      v13 = v6 == v11->cbKey;
      if ( (_DWORD)v6 == v11->cbKey )
      {
        if ( !memcmp_0(rgbKey, (char *)v11 + cbAlignedOffsetKey, v6) )
          break;
        v13 = 0;
      }
      if ( v13 )
        break;
      v9 = v11;
      v11 = v11->pheNext;
    }
    while ( v11 );
  }
  if ( pprePrev )
    *pprePrev = v9;
  if ( piBucket )
    *piBucket = v10;
  return v11;
}
