/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBURawInputRegistrationInfo@CRawInputProvider@@PEAU23@@Z @ 0x18000B1BC
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x18000AC10 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 * Callees:
 *     ?_RehashTable@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x18000B118 (-_RehashTable@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPo.c)
 *     ?_EnsureSet@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x18000B2CC (-_EnsureSet@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPoli.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x180013E48 (-s_LookupEntry@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashP.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy> *this,
        int key,
        const unsigned int *value,
        const CRawInputProvider::RawInputRegistrationInfo *fAdd)
{
  int v7; // ecx
  unsigned int cBuckets; // r10d
  CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v9; // rax
  CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v10; // rdi
  IUnknown *ptr; // rcx
  int v13; // edx

  v7 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(this);
  if ( v7 < 0 )
    return (unsigned int)v7;
  cBuckets = this->_cBuckets;
  if ( this->_cItems > cBuckets >> 1 )
  {
    v13 = 2 * cBuckets - 1;
  }
  else
  {
    if ( this->_cFreedBuckets <= cBuckets >> 2 )
      goto LABEL_4;
    v13 = this->_cBuckets;
  }
  v7 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
         this,
         v13);
LABEL_4:
  if ( v7 >= 0 )
  {
    v9 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           this->_rgBuckets,
           this->_cBuckets,
           value);
    v10 = v9;
    if ( v9->_state == OCCUPIED )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      if ( v9->_state == FREED )
        --this->_cFreedBuckets;
      v9->_key = *value;
      v9->_value.dwCookie = fAdd->dwCookie;
      v9->_value.types = fAdd->types;
      ptr = fAdd->spListener.ptr_;
      v9->_value.spListener.ptr_ = ptr;
      if ( ptr )
        ptr->AddRef(ptr);
      v10->_value.dwRegistrationTime = fAdd->dwRegistrationTime;
      v10->_state = OCCUPIED;
      ++this->_cItems;
      return 0;
    }
  }
  return (unsigned int)v7;
}
