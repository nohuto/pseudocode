/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1801E6104
 * Callers:
 *     ??1CBackstackManager@@EEAA@XZ @ 0x1801E5B00 (--1CBackstackManager@@EEAA@XZ.c)
 *     ?ResumeUpdates@CBackstackManager@@UEAAJXZ @ 0x1801E6170 (-ResumeUpdates@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy> *this)
{
  __int64 i; // rdi
  CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets; // rax

  if ( this->_rgBuckets )
  {
    for ( i = 0LL; (unsigned int)i < this->_cBuckets; i = (unsigned int)(i + 1) )
    {
      rgBuckets = this->_rgBuckets;
      if ( rgBuckets[i]._state == OCCUPIED )
      {
        rgBuckets[i]._state = FREED;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rgBuckets[i]._value);
        ++this->_cFreedBuckets;
        --this->_cItems;
      }
    }
    LocalFree(this->_rgBuckets);
    this->_rgBuckets = 0LL;
  }
  this->_cItems = 0;
}
