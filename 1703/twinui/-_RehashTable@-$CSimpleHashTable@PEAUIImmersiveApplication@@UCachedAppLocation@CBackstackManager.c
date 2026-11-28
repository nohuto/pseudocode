/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1801E6A2C
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveApplication@@AEBUCachedAppLocation@CBackstackManager@@PEAU34@@Z @ 0x1801E63A8 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManag.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003BF1C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIImmersiveApplication@@@Z @ 0x1800BA3E0 (-s_LookupEntry@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManage.c)
 */

__int64 __fastcall CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy> *this,
        unsigned int cNewBuckets)
{
  int v4; // ebp
  CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v5; // r15
  unsigned int i; // edi
  CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v7; // rsi
  CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBucketsNew; // [rsp+50h] [rbp+18h] BYREF

  rgBucketsNew = 0LL;
  if ( is_mul_ok(cNewBuckets, 0x38uLL) )
  {
    v4 = CTLocalAllocPolicy::Alloc(this, 64, 56LL * cNewBuckets, (void **)&rgBucketsNew);
    if ( v4 >= 0 )
    {
      v5 = rgBucketsNew;
      for ( i = 0; i < this->_cBuckets; ++i )
      {
        v7 = &this->_rgBuckets[i];
        if ( v7->_state == OCCUPIED )
          *CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
             v5,
             cNewBuckets,
             &v7->_key) = *v7;
      }
      LocalFree(this->_rgBuckets);
      this->_cFreedBuckets = 0;
      this->_rgBuckets = v5;
      this->_cBuckets = cNewBuckets;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v4;
}
