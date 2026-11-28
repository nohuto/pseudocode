/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180021A00
 * Callers:
 *     ??_GCRawTouchProcessor@@EEAAPEAXI@Z @ 0x1800218F0 (--_GCRawTouchProcessor@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy> *this)
{
  __int64 i; // rcx
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets; // rax

  if ( this->_rgBuckets )
  {
    for ( i = 0LL; (unsigned int)i < this->_cBuckets; i = (unsigned int)(i + 1) )
    {
      rgBuckets = this->_rgBuckets;
      if ( rgBuckets[i]._state == OCCUPIED )
      {
        rgBuckets[i]._state = FREED;
        ++this->_cFreedBuckets;
        --this->_cItems;
      }
    }
    LocalFree(this->_rgBuckets);
    this->_rgBuckets = 0LL;
  }
  this->_cItems = 0;
}
