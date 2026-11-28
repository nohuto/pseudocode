/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x18000E0E0
 * Callers:
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x180041400 (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18007CD20 (-GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPos.c)
 * Callees:
 *     ?RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QEAAJUtagWINDOWPLACEMENT@@@Z @ 0x18000E1DC (-RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QEAAJUtagWINDOWPLACEMENT@@@Z.c)
 *     ??0CCommonApplicationViewOcclusionPosition@@QEAA@XZ @ 0x18000E294 (--0CCommonApplicationViewOcclusionPosition@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewOcclusionPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewOcclusionPosition@@@Z @ 0x18000E2E4 (-Attach@-$ComPtr@VCCommonApplicationViewOcclusionPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonAppli.c)
 *     ?CanCastTo@?$ChainInterfaces@UIOcclusionBasedApplicationViewPosition@@UIApplicationViewArrangePosition@@UIApplicationViewPosition@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180025B98 (-CanCastTo@-$ChainInterfaces@UIOcclusionBasedApplicationViewPosition@@UIApplicationViewArrangePo.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewOcclusionPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180025D00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCo_ea_180025D00.c)
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
        IOcclusionBasedApplicationViewPosition **result,
        tagWINDOWPLACEMENT *<args_0>)
{
  CCommonApplicationViewOcclusionPosition *v4; // rax
  CCommonApplicationViewOcclusionPosition *v5; // rax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  CCommonApplicationViewOcclusionPosition *ptr; // rbx
  int v9; // edi
  const _GUID *v10; // r11
  void **v11; // r8
  const _GUID *v12; // r11
  tagWINDOWPLACEMENT v14; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<CCommonApplicationViewOcclusionPosition> object; // [rsp+60h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (CCommonApplicationViewOcclusionPosition *)operator new(0x98uLL, &std::nothrow);
  if ( !v4 )
    return (unsigned int)-2147024882;
  CCommonApplicationViewOcclusionPosition::CCommonApplicationViewOcclusionPosition(v4);
  object.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CCommonApplicationViewOcclusionPosition>::Attach(&object, v5);
  v6 = *(_OWORD *)&<args_0>->length;
  v7 = *(_OWORD *)&<args_0>->ptMinPosition.y;
  v14.rcNormalPosition.bottom = <args_0>->rcNormalPosition.bottom;
  *(_OWORD *)&v14.length = v6;
  *(_QWORD *)&v6 = *(_QWORD *)&<args_0>->rcNormalPosition.top;
  ptr = object.ptr_;
  *(_OWORD *)&v14.ptMinPosition.y = v7;
  *(_QWORD *)&v14.rcNormalPosition.top = v6;
  v9 = CCommonApplicationViewOcclusionPosition::RuntimeClassInitialize(object.ptr_, &v14);
  if ( v9 >= 0 )
  {
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *result = ptr;
      ptr->AddRef(ptr);
      v9 = 0;
    }
    else
    {
      if ( Microsoft::WRL::ChainInterfaces<IOcclusionBasedApplicationViewPosition,IApplicationViewArrangePosition,IApplicationViewPosition,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
             ptr,
             v10,
             (void **)result) < 0 )
      {
        v9 = -2147467262;
        if ( Microsoft::WRL::FtmBase::CanCastTo(
               &ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>,
               v12,
               v11) >= 0 )
          v9 = 0;
        if ( v9 < 0 )
          goto LABEL_7;
      }
      else
      {
        v9 = 0;
      }
      (*result)->AddRef(*result);
    }
  }
LABEL_7:
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::FtmBase>::Release(ptr);
  return (unsigned int)v9;
}
