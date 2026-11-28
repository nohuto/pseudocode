/*
 * XREFs of ?_FreeBucket@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x18047C244
 * Callers:
 *     ??1TransitionCoordinator@@UEAA@XZ @ 0x18047B330 (--1TransitionCoordinator@@UEAA@XZ.c)
 *     ?UnregisterForTransitionNotifications@TransitionCoordinator@@UEAAJK@Z @ 0x18047C180 (-UnregisterForTransitionNotifications@TransitionCoordinator@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy> *this,
        CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *phb)
{
  BOOL v3; // edi
  ITransitionNotification *ptr; // rcx

  v3 = phb->_state == OCCUPIED;
  if ( phb->_state == OCCUPIED )
  {
    phb->_state = FREED;
    ptr = phb->_value.ptr_;
    if ( ptr )
    {
      phb->_value.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    ++this->_cFreedBuckets;
    --this->_cItems;
  }
  return v3;
}
