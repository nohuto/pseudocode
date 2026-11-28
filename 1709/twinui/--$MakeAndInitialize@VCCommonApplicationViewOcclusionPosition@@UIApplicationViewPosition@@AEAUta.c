/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAU3@H@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@1$$QEAH@Z @ 0x1803E3728
 * Callers:
 *     ?_FixPositionForLayout@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUIApplicationViewPosition@@PEAPEAU4@@Z @ 0x1803E4970 (-_FixPositionForLayout@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUIAppli.c)
 * Callees:
 *     ??0CCommonApplicationViewOcclusionPosition@@QEAA@XZ @ 0x18000E294 (--0CCommonApplicationViewOcclusionPosition@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewOcclusionPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewOcclusionPosition@@@Z @ 0x18000E2E4 (-Attach@-$ComPtr@VCCommonApplicationViewOcclusionPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonAppli.c)
 *     ?CanCastTo@?$ChainInterfaces@UIOcclusionBasedApplicationViewPosition@@UIApplicationViewArrangePosition@@UIApplicationViewPosition@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180025B98 (-CanCastTo@-$ChainInterfaces@UIOcclusionBasedApplicationViewPosition@@UIApplicationViewArrangePo.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewOcclusionPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180025D00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCo_ea_180025D00.c)
 *     ?s_GetShowCommandFromState@CCommonApplicationViewOcclusionPositionImpl@@KAIW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x180026DE8 (-s_GetShowCommandFromState@CCommonApplicationViewOcclusionPositionImpl@@KAIW4ARRANGEMENT_BASED_V.c)
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,tagRECT &,tagRECT &,int>(
        IApplicationViewPosition **result,
        tagRECT *<args_0>,
        tagRECT *<args_1>,
        unsigned int *<args_2>)
{
  CCommonApplicationViewOcclusionPosition *v8; // rax
  int v9; // edi
  CCommonApplicationViewOcclusionPosition *v10; // rax
  unsigned int v11; // eax
  CCommonApplicationViewOcclusionPosition *ptr; // rbx
  tagRECT v13; // xmm0
  __int128 v14; // xmm1
  CCommonApplicationViewOcclusionPosition *v15; // rax
  tagRECT rcRestore; // xmm0
  const _GUID *v17; // r11
  Microsoft::WRL::FtmBase **v18; // r8
  const _GUID *v19; // r11
  _OWORD v21[3]; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<CCommonApplicationViewOcclusionPosition> object; // [rsp+70h] [rbp+20h] BYREF

  *result = 0LL;
  v8 = (CCommonApplicationViewOcclusionPosition *)operator new(0x98uLL, &std::nothrow);
  if ( v8 )
  {
    CCommonApplicationViewOcclusionPosition::CCommonApplicationViewOcclusionPosition(v8);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CCommonApplicationViewOcclusionPosition>::Attach(&object, v10);
    v11 = *<args_2>;
    ptr = object.ptr_;
    object.ptr_->_rc = *<args_0>;
    ptr->_snapOptions = v11;
    ptr->_state = ABVS_SNAPPED;
    v13 = *<args_1>;
    ptr->_occlusionOptions = OBVSO_NONE;
    ptr->_rcRestore = v13;
    memset_0(v21, 0, 0x28uLL);
    v14 = v21[1];
    LODWORD(object.ptr_) = -1;
    *(_OWORD *)&ptr->_windowInformation.flags = v21[0];
    HIDWORD(object.ptr_) = -1;
    v15 = object.ptr_;
    rcRestore = ptr->_rcRestore;
    LODWORD(object.ptr_) = -1;
    *(_OWORD *)&ptr->_windowInformation.ptMaxPosition.x = v14;
    ptr->_windowInformation.ptMaxPosition = (tagPOINT)v15;
    HIDWORD(object.ptr_) = -1;
    ptr->_windowInformation.ptMinPosition = (tagPOINT)object.ptr_;
    ptr->_windowInformation.rcNormalPosition = rcRestore;
    ptr->_windowInformation.flags = 0;
    ptr->_windowInformation.showCmd = CCommonApplicationViewOcclusionPositionImpl::s_GetShowCommandFromState(ABVS_SNAPPED);
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *result = ptr;
      ptr->AddRef(ptr);
      v9 = 0;
    }
    else
    {
      if ( (int)Microsoft::WRL::ChainInterfaces<IOcclusionBasedApplicationViewPosition,IApplicationViewArrangePosition,IApplicationViewPosition,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  ptr,
                  v17,
                  (void **)result) < 0 )
      {
        v9 = -2147467262;
        if ( (int)Microsoft::WRL::FtmBase::CanCastTo(
                    &ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>,
                    v19,
                    v18) >= 0 )
          v9 = 0;
        if ( v9 < 0 )
          goto LABEL_11;
      }
      else
      {
        v9 = 0;
      }
      (*result)->AddRef(*result);
    }
LABEL_11:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::FtmBase>::Release(ptr);
    return (unsigned int)v9;
  }
  return (unsigned int)-2147024882;
}
