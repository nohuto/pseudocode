/*
 * XREFs of ?SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z @ 0x180492A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180494678 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x180494988 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 */

void __fastcall CDragVisual::SetMode(CDragVisual *this, DragVisualMode newMode)
{
  DragVisualMode ptr_high; // edx
  DirtyBitFlags v5; // edi
  UpdateThumbnailOptions v6; // r15d
  IDragVisualAcc *v7; // rcx
  IDragVisualAcc *ptr; // rcx
  int v9; // ecx
  int v10; // eax
  _GUID v11; // xmm0
  Microsoft::WRL::ComPtr<IAppLayoutItem> v12; // [rsp+30h] [rbp-48h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+38h] [rbp-40h] BYREF
  _GUID animationTelemetryGuid; // [rsp+48h] [rbp-30h] BYREF

  ptr_high = HIDWORD(this->_spCachedThumbnailParent.ptr_);
  if ( newMode != ptr_high )
  {
    v5 = 4;
    v6 = None;
    if ( ptr_high != 6 )
      v5 = None;
    animationTelemetryGuid = GUID_NULL;
    if ( ptr_high == 4
      && (v7 = this->_spAccessibleObject.ptr_) != 0LL
      && ((unsigned __int8 (__fastcall *)(IDragVisualAcc *))v7->StartDrag)(v7) )
    {
      v5 |= 8u;
      v6 = Telemetry;
    }
    else
    {
      ptr = this->_spAccessibleObject.ptr_;
      if ( ptr )
        ((void (__fastcall *)(IDragVisualAcc *, _QWORD, _QWORD, _QWORD))ptr->UpdateItem)(ptr, 0LL, 0LL, 0LL);
    }
    if ( HIDWORD(this->_spCachedThumbnailParent.ptr_) == 1 || HIDWORD(this->_spCachedThumbnailParent.ptr_) == 4 )
    {
      this->_ptsHimetricDown.x = MulDiv(
                                   LODWORD(this->_hwndApp) - this->_rcMonitorWorkArea.left,
                                   100,
                                   this->_rcMonitorWorkArea.right - this->_rcMonitorWorkArea.left);
      animationTelemetryGuid = ANIMTEL_GUID_VISIBLEAPPDRAG;
    }
    if ( newMode == Launcher )
    {
      v9 = HIDWORD(this->_spCachedThumbnailParent.ptr_);
      BYTE2(this->_rcInitialRect.top) = 0;
      if ( (unsigned int)(v9 - 5) <= 1 )
      {
        this->_ptsHimetricDown.x = MulDiv(
                                     LODWORD(this->_hwndApp) - this->_rcWindow.left,
                                     100,
                                     this->_rcWindow.right - this->_rcWindow.left);
      }
      else if ( v9 == 2 )
      {
        v5 |= 2u;
      }
      if ( CDragVisual::_UpdateThumbnailRect((CDragVisual *)((char *)this - 16), Launcher) )
        v5 |= 1u;
      goto LABEL_34;
    }
    if ( newMode == 6 )
    {
      v10 = v5 | 2;
      if ( HIDWORD(this->_spCachedThumbnailParent.ptr_) != 2 )
        v10 = v5;
      v5 = v10;
      goto LABEL_34;
    }
    if ( (HIDWORD(this->_spCachedThumbnailParent.ptr_) & 0xFFFFFFF9) == 0
      && HIDWORD(this->_spCachedThumbnailParent.ptr_) != 2
      && (unsigned int)(newMode - 2) <= 1 )
    {
      if ( CDragVisual::_UpdateThumbnailRect((CDragVisual *)((char *)this - 16), newMode) )
        v5 |= 1u;
      if ( newMode == DefaultSwitchOrCrossfade )
      {
        v11 = ANIMTEL_GUID_CLOSEAPPDRAG;
        v5 |= 2u;
LABEL_33:
        animationTelemetryGuid = v11;
        goto LABEL_34;
      }
      if ( newMode == DesktopStyleAppArrangement )
      {
        v11 = ANIMTEL_GUID_MAXIMIZEAPPDRAG;
        goto LABEL_33;
      }
    }
LABEL_34:
    HIDWORD(this->_spCachedThumbnailParent.ptr_) = newMode;
    if ( v5 )
    {
      v12.ptr_ = *(IAppLayoutItem **)&this->gap30;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v12);
      DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
        &batch,
        (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v12,
        &animationTelemetryGuid,
        0LL);
      Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v12);
      CDragVisual::_UpdateThumbnail((CDragVisual *)((char *)this - 16), Telemetry, v5, v6, 0LL);
      DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
    }
    if ( LOBYTE(this->_rcInitialRect.left) )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &DragVisual_ModeChange_Info);
    }
    return;
  }
  if ( BYTE1(this->_rcInitialRect.top)
    && CDragVisual::_UpdateThumbnailRect((CDragVisual *)((char *)this - 16), ptr_high) )
  {
    CDragVisual::_UpdateThumbnail(
      (CDragVisual *)((char *)this - 16),
      (DCompThumbnailAnimation)(4 - (HIDWORD(this->_spCachedThumbnailParent.ptr_) != 6)),
      Telemetry,
      None,
      0LL);
  }
}
