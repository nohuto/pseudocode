/*
 * XREFs of ?_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z @ 0x18000A7C8
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x18000AD30 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_676722c7bee67ea2bd07aa9a61e9a969___ @ 0x1803C9B40 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1803C9B40.c)
 */

char __fastcall CRawInputProvider::_WantInputType(CRawInputProvider *this, RAW_INPUT_TYPE type)
{
  char v2; // bl
  int v4; // eax
  unsigned int v5; // edi
  CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v6; // rdx
  CRawInputProvider::_WantInputType::__l2::<lambda_676722c7bee67ea2bd07aa9a61e9a969> plambda; // [rsp+20h] [rbp-18h] BYREF
  bool fResult; // [rsp+40h] [rbp+8h] BYREF
  RAW_INPUT_TYPE v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = type;
  v2 = 0;
  plambda.type = &v10;
  fResult = 0;
  plambda.fResult = &fResult;
  v4 = 1;
  if ( this->_eventListeners._rgBuckets )
  {
    v5 = 0;
    do
    {
      if ( v5 >= this->_eventListeners._cBuckets )
        break;
      v6 = &this->_eventListeners._rgBuckets[v5];
      if ( v6->_state == OCCUPIED )
        v4 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_676722c7bee67ea2bd07aa9a61e9a969___(
               &plambda,
               &v6->_key,
               &v6->_value);
      ++v5;
    }
    while ( v4 );
    return fResult;
  }
  return v2;
}
