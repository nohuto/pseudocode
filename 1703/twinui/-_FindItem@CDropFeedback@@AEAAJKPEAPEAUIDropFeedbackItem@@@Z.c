/*
 * XREFs of ?_FindItem@CDropFeedback@@AEAAJKPEAPEAUIDropFeedbackItem@@@Z @ 0x18048F354
 * Callers:
 *     ?Freeze@CDropFeedback@@UEAAJK@Z @ 0x18048E260 (-Freeze@CDropFeedback@@UEAAJK@Z.c)
 *     ?SetZOrder@CDropFeedback@@UEAAJKPEAK_N@Z @ 0x18048EF20 (-SetZOrder@CDropFeedback@@UEAAJKPEAK_N@Z.c)
 *     ?_RegisterItem@CDropFeedback@@AEAAJPEAUIDropFeedbackItem@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18048F424 (-_RegisterItem@CDropFeedback@@AEAAJPEAUIDropFeedbackItem@@PEAUIDCompBatchAnimationCallback@@@Z.c)
 *     ?_UpdateItem@CDropFeedback@@AEAAJPEAUIDropFeedbackItem@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18048F92C (-_UpdateItem@CDropFeedback@@AEAAJPEAUIDropFeedbackItem@@PEAUIDCompBatchAnimationCallback@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDropFeedback::_FindItem(CDropFeedback *this, unsigned int dwId, IDropFeedbackItem **ppItem)
{
  IDropFeedbackArray *ptr; // rcx
  int v7; // edi
  unsigned int v8; // esi
  IDropFeedbackArray *v9; // rbx
  unsigned int cItems; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IDropFeedbackItem> spItem; // [rsp+78h] [rbp+20h] BYREF

  ptr = this->_spFeedbackArray.ptr_;
  v7 = -2147467259;
  if ( ptr )
  {
    ptr->GetCount(ptr, &cItems);
    v8 = 0;
    do
    {
      if ( v8 >= cItems )
        break;
      spItem.ptr_ = 0LL;
      v9 = this->_spFeedbackArray.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
      if ( v9->GetAt(v9, v8, &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810, (void **)&spItem.ptr_) >= 0
        && spItem.ptr_->GetID(spItem.ptr_) == dwId )
      {
        v7 = 0;
        if ( ppItem )
        {
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spItem);
          *ppItem = spItem.ptr_;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
      ++v8;
    }
    while ( v7 < 0 );
  }
  return (unsigned int)v7;
}
