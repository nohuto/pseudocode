/*
 * XREFs of ?UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1800E7AD4
 * Callers:
 *     ?SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z @ 0x1800E73F0 (-SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z.c)
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E7610 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 *     ?v_SetRenderMode@SwitchItemThumbnailElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x1803374C0 (-v_SetRenderMode@SwitchItemThumbnailElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElem.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ @ 0x1800E3700 (-RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x180336DD8 (-GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x180336E24 (-GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 */

void __fastcall SwitchItemThumbnailElement::UpdateThumbnailBorder(SwitchItemThumbnailElement *this)
{
  LPARAM v2; // rcx
  IDCompThumbnail *v3; // rcx
  void (*RemoveFrame)(void); // rax
  IDCompThumbnail *ptr; // rsi
  IDCompThumbnail_vtbl *v6; // rdi
  DCompThumbnailFrameInfo *OuterBorderInfo; // rbx
  DCompThumbnailFrameInfo *InnerBorderInfo; // rax
  HRESULT v9; // eax
  DCompThumbnailFrameInfo result; // [rsp+20h] [rbp-28h] BYREF
  DCompThumbnailFrameInfo pvParam; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+3Ch] [rbp-Ch]
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( this->m_thumbnailVisual.ptr_ )
  {
    v2 = GetMessageExtraInfo() & 0xFF515780LL;
    if ( this->_pointerTracking.state == Telemetry
      && (this->_pointerTracking.buttonDown == Telemetry && !this->_pointerTracking.spCaptureElement.ptr_
       || (unsigned int)(v2 != 4283520896LL) - 1 <= 1)
      || (pvParam.thickness = 16,
          *(_QWORD *)&pvParam.color = 0LL,
          v12 = 0,
          SystemParametersInfoW(0x42u, 0x10u, (PVOID)&pvParam, 0))
      && (pvParam.color & 1) != 0 )
    {
      ptr = this->m_thumbnailVisual.ptr_;
      v6 = ptr->__vftable;
      OuterBorderInfo = SwitchItemThumbnailElement::GetOuterBorderInfo(this, &result);
      InnerBorderInfo = SwitchItemThumbnailElement::GetInnerBorderInfo(this, &pvParam);
      v9 = v6->SetFrame(ptr, InnerBorderInfo, OuterBorderInfo);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xF6u,
          "shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
          v9);
    }
    else
    {
      v3 = this->m_thumbnailVisual.ptr_;
      RemoveFrame = (void (*)(void))v3->RemoveFrame;
      if ( (char *)RemoveFrame == (char *)CDCompAbstractThumbnail::RemoveFrame )
        CDCompAbstractThumbnail::RemoveFrame((CDCompAbstractThumbnail *)v3);
      else
        RemoveFrame();
    }
  }
}
