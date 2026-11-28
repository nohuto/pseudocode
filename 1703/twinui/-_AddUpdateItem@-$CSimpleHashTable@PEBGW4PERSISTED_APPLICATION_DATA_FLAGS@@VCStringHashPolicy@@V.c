/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z @ 0x180080E98
 * Callers:
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180082D50 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180083110 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATIO.c)
 *     ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180189C4C (-AddItem@-$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringComp.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003BF1C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800A6070 (-s_LookupEntry@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180247034 (-_RehashTable@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCS.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy> *this,
        int fAdd,
        const wchar_t *const *key,
        PERSISTED_APPLICATION_DATA_FLAGS *value)
{
  int v4; // r10d
  void **p_rgBuckets; // rdi
  unsigned int v10; // edx
  CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v11; // rax
  unsigned __int64 cBuckets; // r10

  v4 = 0;
  p_rgBuckets = (void **)&this->_rgBuckets;
  if ( !this->_rgBuckets )
  {
    cBuckets = this->_cBuckets;
    *p_rgBuckets = 0LL;
    if ( is_mul_ok(cBuckets, 0x18uLL) )
      v4 = CTLocalAllocPolicy::Alloc(this, 64, 24 * cBuckets, p_rgBuckets);
    else
      v4 = -2147024362;
  }
  if ( v4 < 0 )
    return (unsigned int)v4;
  v10 = this->_cBuckets;
  if ( this->_cItems > v10 >> 1 )
  {
    v10 = 2 * v10 - 1;
  }
  else if ( this->_cFreedBuckets <= v10 >> 2 )
  {
    goto LABEL_5;
  }
  v4 = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
         this,
         v10);
LABEL_5:
  if ( v4 >= 0 )
  {
    v11 = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            (CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *)*p_rgBuckets,
            this->_cBuckets,
            key);
    if ( v11->_state == OCCUPIED )
    {
      if ( fAdd )
        return (unsigned int)-2147024809;
      v11->_value = *value;
    }
    else
    {
      if ( v11->_state == FREED )
        --this->_cFreedBuckets;
      v11->_key = *key;
      v11->_value = *value;
      v11->_state = OCCUPIED;
      ++this->_cItems;
    }
    return 0;
  }
  return (unsigned int)v4;
}
