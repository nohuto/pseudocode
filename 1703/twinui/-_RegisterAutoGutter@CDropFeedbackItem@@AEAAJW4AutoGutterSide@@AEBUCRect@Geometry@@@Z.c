/*
 * XREFs of ?_RegisterAutoGutter@CDropFeedbackItem@@AEAAJW4AutoGutterSide@@AEBUCRect@Geometry@@@Z @ 0x180496DB4
 * Callers:
 *     ?_UpdateAutoGutter@CDropFeedbackItem@@AEAAXKAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@@Z @ 0x1804972DC (-_UpdateAutoGutter@CDropFeedbackItem@@AEAAXKAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_PaintAutoGutter@CDropFeedbackItem@@AEAAXPEAUIDCompThumbnail@@W4AutoGutterSide@@@Z @ 0x180496D78 (-_PaintAutoGutter@CDropFeedbackItem@@AEAAXPEAUIDCompThumbnail@@W4AutoGutterSide@@@Z.c)
 */

__int64 __fastcall CDropFeedbackItem::_RegisterAutoGutter(
        CDropFeedbackItem *this,
        AutoGutterSide ags,
        const Geometry::CRect *rc)
{
  int v4; // eax
  ISwitchThumbnailFactory *ptr; // rbx
  int v8; // ebx
  __int64 v9; // rdx
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spLeftGutterThumbnail; // rbx
  Microsoft::WRL::ComPtr<IDCompThumbnail> spGutter; // [rsp+60h] [rbp+20h] BYREF
  __int64 v13; // [rsp+70h] [rbp+30h]

  v4 = rc->right - rc->left;
  ptr = this->_spThumbnailFactory.ptr_;
  spGutter.ptr_ = 0LL;
  LODWORD(v13) = v4;
  HIDWORD(v13) = rc->bottom - rc->top;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGutter);
  v8 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, __int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))ptr->CreateCustomPaintThumbnail)(
         ptr,
         this->_spVisualParent.ptr_,
         v13,
         0LL,
         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
         &spGutter);
  if ( v8 >= 0 )
  {
    CDropFeedbackItem::_PaintAutoGutter(this, spGutter.ptr_, ags);
    spGutter.ptr_->SetRect(spGutter.ptr_, rc, None, 0LL);
    ((void (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))spGutter.ptr_->SetOpacity)(
      spGutter.ptr_,
      v9,
      0LL,
      0LL);
    p_spLeftGutterThumbnail = &this->_spLeftGutterThumbnail;
    if ( ags )
      p_spLeftGutterThumbnail = &this->_spRightGutterThumbnail;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spLeftGutterThumbnail);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spGutter);
    p_spLeftGutterThumbnail->ptr_ = spGutter.ptr_;
    v8 = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGutter);
  return (unsigned int)v8;
}
