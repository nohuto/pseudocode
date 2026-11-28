/*
 * XREFs of ?_UpdateAutoGutters@CDropFeedback@@AEAAXXZ @ 0x18048F5F4
 * Callers:
 *     ?UpdateDropFeedback@CDropFeedback@@UEAAJPEAUIDropFeedbackArray@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18048F160 (-UpdateDropFeedback@CDropFeedback@@UEAAJPEAUIDropFeedbackArray@@PEAUIDCompBatchAnimationCallback.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804AE3D8 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

void __fastcall CDropFeedback::_UpdateAutoGutters(CDropFeedback *this)
{
  LAYOUT_ENVIRONMENT_DETAILS *p_layoutEnv; // r12
  int v3; // r13d
  unsigned int v4; // esi
  IDropFeedbackArray *ptr; // rbx
  DROP_FEEDBACK_TYPE v6; // eax
  int v7; // edi
  IDropFeedbackArray *v8; // rbx
  IDropFeedbackArray *v9; // rbx
  DROP_FEEDBACK_FLAGS v10; // eax
  Microsoft::WRL::ComPtr<IDropFeedbackItem> spItemRight; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IDropFeedbackItem> spItem; // [rsp+38h] [rbp-38h] BYREF
  unsigned int cItems; // [rsp+40h] [rbp-30h] BYREF
  Geometry::CRect rcItem; // [rsp+48h] [rbp-28h] BYREF
  Geometry::CRect rcRight; // [rsp+58h] [rbp-18h] BYREF

  p_layoutEnv = &this->_layoutEnv;
  v3 = ImmersiveApplicationLayout::ComputeGutterWidth(&this->_layoutEnv);
  this->_spFeedbackArray.ptr_->Sort(this->_spFeedbackArray.ptr_);
  this->_spFeedbackArray.ptr_->GetCount(this->_spFeedbackArray.ptr_, &cItems);
  v4 = 0;
  if ( cItems )
  {
    while ( 1 )
    {
      spItem.ptr_ = 0LL;
      ptr = this->_spFeedbackArray.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
      if ( ptr->GetAt(ptr, v4, &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810, (void **)&spItem.ptr_) >= 0 )
        break;
LABEL_39:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
      if ( ++v4 >= cItems )
        return;
    }
    rcItem = 0LL;
    spItem.ptr_->GetRect(spItem.ptr_, &rcItem);
    if ( (((__int64 (__fastcall *)(IDropFeedbackItem *))spItem.ptr_->GetFlags)(spItem.ptr_) & 0x100000) != 0 )
    {
      v6 = DFT_BUFFER;
    }
    else
    {
      v6 = spItem.ptr_->GetType(spItem.ptr_);
      if ( v6 == DFT_APP || v6 == DFT_DRAG )
      {
        v7 = 24576;
        goto LABEL_9;
      }
    }
    v7 = 0;
LABEL_9:
    if ( v6 == DFT_BUFFER )
    {
      if ( v4 )
      {
        spItemRight.ptr_ = 0LL;
        v8 = this->_spFeedbackArray.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemRight);
        if ( v8->GetAt(v8, v4 - 1, &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810, (void **)&spItemRight.ptr_) >= 0 )
        {
          if ( spItemRight.ptr_->GetType(spItemRight.ptr_) == DFT_BUFFER
            || (rcRight = 0LL, spItemRight.ptr_->GetRect(spItemRight.ptr_, &rcRight), v3 + rcRight.right != rcItem.left) )
          {
            v7 |= 0x2000u;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemRight);
      }
      else if ( rcItem.left > p_layoutEnv->rcWorkArea.left )
      {
        v7 |= 0x2000u;
      }
      if ( v4 + 1 >= cItems )
      {
        if ( rcItem.right < this->_layoutEnv.rcWorkArea.right )
          v7 |= 0x4000u;
      }
      else
      {
        spItemRight.ptr_ = 0LL;
        v9 = this->_spFeedbackArray.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemRight);
        if ( v9->GetAt(v9, v4 + 1, &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810, (void **)&spItemRight.ptr_) >= 0 )
        {
          if ( spItemRight.ptr_->GetType(spItemRight.ptr_) == DFT_BUFFER
            || (rcRight = 0LL, spItemRight.ptr_->GetRect(spItemRight.ptr_, &rcRight), rcRight.left - v3 != rcItem.right) )
          {
            v7 |= 0x4000u;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemRight);
      }
    }
    else if ( v6 == DFT_APP || v6 == DFT_DRAG )
    {
      if ( spItem.ptr_->GetOpacity(spItem.ptr_) == 0.0 )
      {
        v7 = 98304;
      }
      else
      {
        if ( !v4 && rcItem.left <= p_layoutEnv->rcWorkArea.left )
        {
          v7 &= ~0x2000u;
          if ( this->_fZoom )
            v7 |= 0x8000u;
        }
        if ( v4 == cItems - 1 && rcItem.right >= this->_layoutEnv.rcWorkArea.right )
        {
          v7 &= ~0x4000u;
          if ( this->_fZoom )
            v7 |= 0x10000u;
        }
      }
    }
    v10 = spItem.ptr_->GetFlags(spItem.ptr_);
    spItem.ptr_->SetFlags(spItem.ptr_, (DROP_FEEDBACK_FLAGS)(v7 & 0x1E000 | v10 & 0xFFFE1FFF));
    spItem.ptr_->UpdateGutters(spItem.ptr_);
    goto LABEL_39;
  }
}
