/*
 * XREFs of ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z @ 0x1802EBEA4
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802EAE98 (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802EB2E8 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802EB400 (-_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBUCPoint@Geometry@@PEAU23@@Z @ 0x1802EAAA0 (-_AddUpdateItem@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 *     ?_EnsureSet@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1802EADC4 (-_EnsureSet@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x1802EBF68 (-s_LookupEntry@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 */

void __fastcall CCrossSlideGestureProvider::_TrackPointer(
        CCrossSlideGestureProvider *this,
        unsigned int uPointerID,
        bool fRelease)
{
  CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy> *p_htTrackedPointers; // rbx
  CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v4; // rax
  unsigned int key; // [rsp+48h] [rbp+10h] BYREF
  Geometry::CPoint fAdd; // [rsp+58h] [rbp+20h] BYREF

  key = uPointerID;
  if ( fRelease )
  {
    p_htTrackedPointers = &this->_htTrackedPointers;
    if ( (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(&this->_htTrackedPointers) >= 0 )
    {
      v4 = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
             p_htTrackedPointers->_rgBuckets,
             p_htTrackedPointers->_cBuckets,
             &key);
      if ( v4->_state == OCCUPIED )
      {
        v4->_state = FREED;
        ++p_htTrackedPointers->_cFreedBuckets;
        --p_htTrackedPointers->_cItems;
      }
    }
  }
  else
  {
    fAdd.x = 0;
    fAdd.y = 0;
    CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      &this->_htTrackedPointers,
      uPointerID,
      &key,
      &fAdd);
  }
}
