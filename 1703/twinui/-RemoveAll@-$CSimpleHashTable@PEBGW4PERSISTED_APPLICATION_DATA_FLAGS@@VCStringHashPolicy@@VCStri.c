/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18036D780
 * Callers:
 *     ??1CDataPersistence@DataPersistence@@UEAA@XZ @ 0x180245F60 (--1CDataPersistence@DataPersistence@@UEAA@XZ.c)
 *     ??1?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAA@XZ @ 0x18036C6D4 (--1-$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefault.c)
 *     ??1?$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x18036C6DC (--1-$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18036CAC4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??1AppResizeAcc@@EEAA@XZ @ 0x180470F10 (--1AppResizeAcc@@EEAA@XZ.c)
 *     ??1CDragVisualAcc@@EEAA@XZ @ 0x180497C88 (--1CDragVisualAcc@@EEAA@XZ.c)
 *     ?ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1804CE59C (-ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy> *this)
{
  __int64 i; // rcx
  CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets; // rax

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
