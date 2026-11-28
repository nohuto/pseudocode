/*
 * XREFs of ?SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z @ 0x180492C90
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ClearVisualFeedback@CDragVisual@@AEAAXXZ @ 0x1804932E4 (-_ClearVisualFeedback@CDragVisual@@AEAAXXZ.c)
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180494678 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x180494988 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 */

void __fastcall CDragVisual::SetPosition(CDragVisual *this, tagPOINT pts, bool fTargetChanged)
{
  CDragVisual *v5; // rdi
  DragVisualMode ptr_high; // edx
  DCompThumbnailAnimation v8; // edx
  bool v9; // zf
  IImmersiveApplication *ptr; // rcx

  if ( *(_QWORD *)&this->_ptsHimetricDown.y != pts )
  {
    v5 = (CDragVisual *)((char *)this - 16);
    ptr_high = HIDWORD(this->_spCachedThumbnailParent.ptr_);
    *(tagPOINT *)&this->_ptsHimetricDown.y = pts;
    if ( CDragVisual::_UpdateThumbnailRect((CDragVisual *)((char *)this - 16), ptr_high) )
    {
      if ( BYTE2(this->_rcInitialRect.left)
        || HIDWORD(this->_spCachedThumbnailParent.ptr_) == 6
        && !LOBYTE(this->_ptsHimetricLast.x)
        && !BYTE1(this->_ptsHimetricLast.x) )
      {
        v8 = Telemetry;
      }
      else
      {
        v8 = 5;
      }
      CDragVisual::_UpdateThumbnail(v5, v8, Telemetry, None, 0LL);
    }
    v9 = HIDWORD(this->_spCachedThumbnailParent.ptr_) == 6;
    BYTE2(this->_rcInitialRect.left) = 0;
    if ( v9 && !LOBYTE(this->_ptsHimetricLast.x) && !BYTE1(this->_ptsHimetricLast.x) )
    {
      CDragVisual::_ClearVisualFeedback(v5);
      v5->_fHasMovedWithKeyboard = 1;
    }
    if ( v5->_fHaveWindowRegion && SetWindowRgn(v5->_hwnd, 0LL, 1) )
      v5->_fHaveWindowRegion = 0;
    ptr = this->_spApp.ptr_;
    if ( ptr )
    {
      ((void (__fastcall *)(IImmersiveApplication *))ptr->OpenPropertyStore)(ptr);
      ((void (__fastcall *)(IImmersiveApplication *))this->_spApp.ptr_->IsForeground)(this->_spApp.ptr_);
    }
    if ( fTargetChanged
      && LOBYTE(this->_rcInitialRect.left)
      && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &DragVisual_TargetChanged_Info);
    }
  }
}
