/*
 * XREFs of ?_UpdateAutoGutter@CDropFeedbackItem@@AEAAXKAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@@Z @ 0x1804972DC
 * Callers:
 *     ?_UpdateAutoGutters@CDropFeedbackItem@@AEAAXPEBUtagRECT@@W4DCompThumbnailAnimation@@@Z @ 0x180497444 (-_UpdateAutoGutters@CDropFeedbackItem@@AEAAXPEBUtagRECT@@W4DCompThumbnailAnimation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D97E8 (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_PaintAutoGutter@CDropFeedbackItem@@AEAAXPEAUIDCompThumbnail@@W4AutoGutterSide@@@Z @ 0x180496D78 (-_PaintAutoGutter@CDropFeedbackItem@@AEAAXPEAUIDCompThumbnail@@W4AutoGutterSide@@@Z.c)
 *     ?_RegisterAutoGutter@CDropFeedbackItem@@AEAAJW4AutoGutterSide@@AEBUCRect@Geometry@@@Z @ 0x180496DB4 (-_RegisterAutoGutter@CDropFeedbackItem@@AEAAJW4AutoGutterSide@@AEBUCRect@Geometry@@@Z.c)
 */

void __fastcall CDropFeedbackItem::_UpdateAutoGutter(
        CDropFeedbackItem *this,
        const unsigned int gutter,
        const Geometry::CRect *rc,
        unsigned int animationType)
{
  DCompThumbnailAnimation v4; // edi
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spLeftGutterThumbnail; // rbx
  AutoGutterSide v10; // edx
  IDCompThumbnail *ptr; // rbx
  __int64 dfGutterFlagsPrev; // rdx
  int v13; // r8d
  DROP_FEEDBACK_FLAGS dfFlags; // eax
  char v15; // bp
  char v16; // r13
  Microsoft::WRL::ComPtr<IDCompThumbnail> thumbnail; // [rsp+30h] [rbp-38h] BYREF

  v4 = None;
  thumbnail.ptr_ = 0LL;
  if ( gutter == 0x2000 )
  {
    p_spLeftGutterThumbnail = &this->_spLeftGutterThumbnail;
    if ( this->_spLeftGutterThumbnail.ptr_ )
      goto LABEL_7;
    v10 = Margin1;
  }
  else
  {
    p_spLeftGutterThumbnail = &this->_spRightGutterThumbnail;
    if ( this->_spRightGutterThumbnail.ptr_ )
      goto LABEL_7;
    v10 = Left;
  }
  CDropFeedbackItem::_RegisterAutoGutter(this, v10, rc);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=(&thumbnail, p_spLeftGutterThumbnail);
  ptr = thumbnail.ptr_;
  if ( thumbnail.ptr_ )
  {
    dfGutterFlagsPrev = (unsigned int)this->_dfGutterFlagsPrev;
    v13 = 64;
    if ( gutter != 0x2000 )
      v13 = 128;
    dfFlags = this->_dfFlags;
    v15 = (v13 & (unsigned int)dfGutterFlagsPrev) != 0;
    v16 = (v13 & dfFlags) != 0;
    ((void (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))thumbnail.ptr_->SetOpacity)(
      thumbnail.ptr_,
      dfGutterFlagsPrev,
      animationType,
      0LL);
    if ( v15 != v16 )
      CDropFeedbackItem::_PaintAutoGutter(this, ptr, Margin1);
    if ( this->_fAutoGutterRectsDirty )
    {
      if ( (this->_dfFlags & 0x80000) == 0 )
        v4 = animationType;
      ptr->SetRect(ptr, rc, v4, 0LL);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&thumbnail);
}
