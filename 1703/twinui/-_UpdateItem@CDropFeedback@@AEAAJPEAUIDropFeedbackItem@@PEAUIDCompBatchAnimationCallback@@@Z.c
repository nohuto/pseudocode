/*
 * XREFs of ?_UpdateItem@CDropFeedback@@AEAAJPEAUIDropFeedbackItem@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18048F92C
 * Callers:
 *     ?UpdateDropFeedback@CDropFeedback@@UEAAJPEAUIDropFeedbackArray@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18048F160 (-UpdateDropFeedback@CDropFeedback@@UEAAJPEAUIDropFeedbackArray@@PEAUIDCompBatchAnimationCallback.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_FindItem@CDropFeedback@@AEAAJKPEAPEAUIDropFeedbackItem@@@Z @ 0x18048F354 (-_FindItem@CDropFeedback@@AEAAJKPEAPEAUIDropFeedbackItem@@@Z.c)
 */

__int64 __fastcall CDropFeedback::_UpdateItem(
        CDropFeedback *this,
        IDropFeedbackItem *pItemUpdate,
        ITaskService *pCallback)
{
  unsigned int v5; // eax
  int Item; // r12d
  bool v7; // si
  DROP_FEEDBACK_TYPE v8; // eax
  DROP_FEEDBACK_FLAGS v9; // eax
  IDropFeedbackItem *ptr; // rbx
  DROP_FEEDBACK_FLAGS v11; // r15d
  DROP_FEEDBACK_FLAGS v12; // r14d
  unsigned int v13; // r15d
  IDropFeedbackItem_vtbl *v14; // rax
  IDropFeedbackItem_vtbl *v15; // rax
  long double v16; // xmm0_8
  unsigned int v17; // esi
  unsigned int v18; // edi
  IDropFeedbackArray *v19; // rbx
  Microsoft::WRL::ComPtr<ITaskService> v21; // [rsp+30h] [rbp-50h] BYREF
  unsigned int cItems; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IDropFeedbackItem> spItem; // [rsp+40h] [rbp-40h] BYREF
  Geometry::CRect rcUpdate; // [rsp+48h] [rbp-38h] BYREF
  Geometry::CRect rc; // [rsp+58h] [rbp-28h] BYREF

  v21.ptr_ = pCallback;
  spItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  v5 = pItemUpdate->GetID(pItemUpdate);
  Item = CDropFeedback::_FindItem(this, v5, &spItem.ptr_);
  if ( Item < 0 )
    goto LABEL_24;
  v7 = 0;
  v8 = pItemUpdate->GetType(pItemUpdate);
  if ( v8 < DFT_APP )
    goto LABEL_24;
  if ( v8 <= DFT_BUFFER )
  {
LABEL_6:
    v9 = pItemUpdate->GetFlags(pItemUpdate);
    ptr = spItem.ptr_;
    v11 = v9;
    v12 = spItem.ptr_->GetFlags(spItem.ptr_);
    v13 = v12 & 0x1E000 | v11;
    if ( v13 != v12 )
    {
      ptr->SetFlags(ptr, (DROP_FEEDBACK_FLAGS)v13);
      v7 = ((v13 ^ v12) & 0xFF9FEECF) != 0;
    }
    v15 = pItemUpdate->__vftable;
    *(_QWORD *)&rcUpdate.left = 0LL;
    *(_QWORD *)&rcUpdate.right = 0LL;
    v15->GetRect(pItemUpdate, &rcUpdate);
    *(_QWORD *)&rc.left = 0LL;
    *(_QWORD *)&rc.right = 0LL;
    ptr->GetRect(ptr, &rc);
    if ( !IsRectEmpty(&rcUpdate) && !EqualRect(&rcUpdate, &rc) )
    {
      ptr->SetRect(ptr, &rcUpdate);
      v7 = 1;
    }
    v16 = pItemUpdate->GetOpacity(pItemUpdate);
    if ( v16 != ptr->GetOpacity(ptr) )
    {
      ((void (__fastcall *)(IDropFeedbackItem *))ptr->SetOpacity)(ptr);
      v7 = 1;
    }
    if ( !v7 )
      goto LABEL_24;
    goto LABEL_17;
  }
  if ( v8 != DFT_DRAGGUTTER )
  {
    if ( v8 != DFT_DRAG )
      goto LABEL_24;
    goto LABEL_6;
  }
  v14 = pItemUpdate->__vftable;
  *(_QWORD *)&rcUpdate.left = 0LL;
  *(_QWORD *)&rcUpdate.right = 0LL;
  v14->GetRect(pItemUpdate, &rcUpdate);
  ptr = spItem.ptr_;
  *(_QWORD *)&rc.left = 0LL;
  *(_QWORD *)&rc.right = 0LL;
  spItem.ptr_->GetRect(spItem.ptr_, &rc);
  if ( IsRectEmpty(&rcUpdate) || EqualRect(&rcUpdate, &rc) )
    goto LABEL_24;
  ptr->SetRect(ptr, &rcUpdate);
LABEL_17:
  Item = ptr->Update(ptr, (IDCompBatchAnimationCallback *)v21.ptr_);
  if ( (((__int64 (__fastcall *)(IDropFeedbackItem *))pItemUpdate->GetFlags)(pItemUpdate) & 8) != 0 )
  {
    v17 = pItemUpdate->GetID(pItemUpdate);
    this->_spFeedbackArray.ptr_->GetCount(this->_spFeedbackArray.ptr_, &cItems);
    v18 = 0;
    if ( cItems )
    {
      while ( 1 )
      {
        v19 = this->_spFeedbackArray.ptr_;
        v21.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        if ( v19->GetAt(v19, v18, &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810, (void **)&v21.ptr_) >= 0
          && ((unsigned int (__fastcall *)(ITaskService *))v21.ptr_->Connect)(v21.ptr_) == v17 )
        {
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        if ( ++v18 >= cItems )
          goto LABEL_24;
      }
      ((void (__fastcall *)(ITaskService *))v21.ptr_->__vftable[1].GetFolder)(v21.ptr_);
      this->_spFeedbackArray.ptr_->RemoveAt(this->_spFeedbackArray.ptr_, v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    }
  }
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  return (unsigned int)Item;
}
