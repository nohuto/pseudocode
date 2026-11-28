/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAU3@H@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@1$$QEAH@Z @ 0x180418DD0
 * Callers:
 *     ?_FixPositionForLayout@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUIApplicationViewPosition@@PEAPEAU4@@Z @ 0x180419EB4 (-_FixPositionForLayout@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUIAppli.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCCommonApplicationViewOcclusionPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewOcclusionPosition@@@Z @ 0x1800180A0 (-Attach@-$ComPtr@VCCommonApplicationViewOcclusionPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonAppli.c)
 *     ??0CCommonApplicationViewOcclusionPosition@@QEAA@XZ @ 0x180026CF0 (--0CCommonApplicationViewOcclusionPosition@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CD20 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-$Interf.c)
 *     ?s_GetShowCommandFromState@CCommonApplicationViewOcclusionPositionImpl@@KAIW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x18008D4C0 (-s_GetShowCommandFromState@CCommonApplicationViewOcclusionPositionImpl@@KAIW4ARRANGEMENT_BASED_V.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,tagRECT &,tagRECT &,int>(
        IUnknown **ppvObject,
        tagRECT *arg1,
        tagRECT *arg2,
        unsigned int *arg3)
{
  CCommonApplicationViewOcclusionPosition *v8; // rax
  CCommonApplicationViewOcclusionPosition *v9; // rax
  unsigned int v10; // eax
  CCommonApplicationViewOcclusionPosition *ptr; // rbx
  tagRECT v12; // xmm0
  __int128 v13; // xmm1
  CCommonApplicationViewOcclusionPosition *v14; // rax
  tagRECT rcRestore; // xmm0
  CCommonApplicationViewOcclusionPosition *v16; // rax
  const _GUID *v17; // rcx
  const _GUID *v18; // rcx
  const _GUID *v19; // rcx
  const _GUID *v20; // r9
  const _GUID *v21; // rdx
  int CanCastTo; // esi
  _OWORD v24[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v25; // [rsp+40h] [rbp-10h]
  Microsoft::WRL::ComPtr<CCommonApplicationViewOcclusionPosition> object; // [rsp+70h] [rbp+20h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v8 = (CCommonApplicationViewOcclusionPosition *)operator new(0x80uLL, &std::nothrow);
  if ( !v8 )
    return (unsigned int)-2147024882;
  CCommonApplicationViewOcclusionPosition::CCommonApplicationViewOcclusionPosition(v8);
  Microsoft::WRL::ComPtr<CCommonApplicationViewOcclusionPosition>::Attach(&object, v9);
  v10 = *arg3;
  ptr = object.ptr_;
  object.ptr_->_rc = *arg1;
  ptr->_snapOptions = v10;
  ptr->_state = ABVS_SNAPPED;
  v12 = *arg2;
  ptr->_occlusionOptions = OBVSO_NONE;
  ptr->_rcRestore = v12;
  memset_0(v24, 0, 0x28uLL);
  v13 = v24[1];
  LODWORD(object.ptr_) = -1;
  *(_OWORD *)&ptr->_windowInformation.flags = v24[0];
  HIDWORD(object.ptr_) = -1;
  v14 = object.ptr_;
  *(_QWORD *)&v12.left = v25;
  *(_OWORD *)&ptr->_windowInformation.ptMaxPosition.x = v13;
  LODWORD(object.ptr_) = -1;
  *(_QWORD *)&ptr->_windowInformation.rcNormalPosition.right = *(_QWORD *)&v12.left;
  rcRestore = ptr->_rcRestore;
  ptr->_windowInformation.flags = 0;
  ptr->_windowInformation.ptMaxPosition = (tagPOINT)v14;
  HIDWORD(object.ptr_) = -1;
  v16 = object.ptr_;
  ptr->_windowInformation.rcNormalPosition = rcRestore;
  ptr->_windowInformation.ptMinPosition = (tagPOINT)v16;
  ptr->_windowInformation.showCmd = CCommonApplicationViewOcclusionPositionImpl::s_GetShowCommandFromState(ABVS_SNAPPED);
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(&GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *ppvObject = ptr;
    ptr->AddRef(ptr);
    CanCastTo = 0;
    goto LABEL_10;
  }
  if ( InlineIsEqualGUID(v17, &GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1)
    || InlineIsEqualGUID(v18, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2)
    || InlineIsEqualGUID(v19, v20) )
  {
    *ppvObject = ptr;
    CanCastTo = 0;
LABEL_8:
    (*ppvObject)->AddRef(*ppvObject);
    goto LABEL_10;
  }
  CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                &ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>,
                v21,
                (Microsoft::WRL::FtmBase **)ppvObject);
  if ( CanCastTo >= 0 )
    goto LABEL_8;
LABEL_10:
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  return (unsigned int)CanCastTo;
}
