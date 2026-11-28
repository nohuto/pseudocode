/*
 * XREFs of ?_RegisterItem@CDropFeedback@@AEAAJPEAUIDropFeedbackItem@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18048F424
 * Callers:
 *     ?UpdateDropFeedback@CDropFeedback@@UEAAJPEAUIDropFeedbackArray@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18048F160 (-UpdateDropFeedback@CDropFeedback@@UEAAJPEAUIDropFeedbackArray@@PEAUIDCompBatchAnimationCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_FindItem@CDropFeedback@@AEAAJKPEAPEAUIDropFeedbackItem@@@Z @ 0x18048F354 (-_FindItem@CDropFeedback@@AEAAJKPEAPEAUIDropFeedbackItem@@@Z.c)
 */

__int64 __fastcall CDropFeedback::_RegisterItem(
        CDropFeedback *this,
        IDropFeedbackItem *pItem,
        IDCompBatchAnimationCallback *pCallback)
{
  int v6; // edi
  unsigned int v7; // eax

  v6 = -2147024809;
  v7 = pItem->GetID(pItem);
  if ( (int)CDropFeedback::_FindItem(this, v7, 0LL) < 0 )
  {
    if ( this->_spThumbnailFactory.ptr_ )
    {
      if ( (unsigned int)pItem->GetType(pItem) <= DFT_DRAG )
      {
        v6 = pItem->RegisterThumbnail(
               pItem,
               this->_spThumbnailFactory.ptr_,
               this->_spThumbnailRoot.ptr_,
               this->_hwnd,
               &this->_layoutEnv);
        if ( v6 >= 0 )
        {
          v6 = pItem->Update(pItem, pCallback);
          if ( v6 >= 0 )
            return (unsigned int)this->_spFeedbackArray.ptr_->AddItem(this->_spFeedbackArray.ptr_, pItem);
        }
      }
    }
  }
  return (unsigned int)v6;
}
