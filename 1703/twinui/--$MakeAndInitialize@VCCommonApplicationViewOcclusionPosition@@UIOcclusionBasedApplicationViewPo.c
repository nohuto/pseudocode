/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x180026A18
 * Callers:
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x18006EC3C (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180082BC0 (-GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPos.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCCommonApplicationViewOcclusionPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewOcclusionPosition@@@Z @ 0x1800180A0 (-Attach@-$ComPtr@VCCommonApplicationViewOcclusionPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonAppli.c)
 *     ?RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QEAAJUtagWINDOWPLACEMENT@@@Z @ 0x180026C38 (-RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QEAAJUtagWINDOWPLACEMENT@@@Z.c)
 *     ??0CCommonApplicationViewOcclusionPosition@@QEAA@XZ @ 0x180026CF0 (--0CCommonApplicationViewOcclusionPosition@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CD20 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-$Interf.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
        IUnknown **ppvObject,
        tagWINDOWPLACEMENT *arg1)
{
  CCommonApplicationViewOcclusionPosition *ptr; // rbx
  CCommonApplicationViewOcclusionPosition *v5; // rax
  CCommonApplicationViewOcclusionPosition *v6; // rax
  int bottom; // eax
  __int128 v8; // xmm1
  int CanCastTo; // esi
  const _GUID *v10; // rcx
  const _GUID *v11; // r9
  const _GUID *v12; // rcx
  const _GUID *v13; // rcx
  const _GUID *v14; // r9
  tagWINDOWPLACEMENT v16; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<CCommonApplicationViewOcclusionPosition> object; // [rsp+60h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  ptr = 0LL;
  object.ptr_ = 0LL;
  v5 = (CCommonApplicationViewOcclusionPosition *)operator new(0x80uLL, &std::nothrow);
  if ( v5 )
  {
    CCommonApplicationViewOcclusionPosition::CCommonApplicationViewOcclusionPosition(v5);
    Microsoft::WRL::ComPtr<CCommonApplicationViewOcclusionPosition>::Attach(&object, v6);
    bottom = arg1->rcNormalPosition.bottom;
    v8 = *(_OWORD *)&arg1->ptMinPosition.y;
    ptr = object.ptr_;
    *(_OWORD *)&v16.length = *(_OWORD *)&arg1->length;
    *(_QWORD *)&v16.rcNormalPosition.top = *(_QWORD *)&arg1->rcNormalPosition.top;
    *(_OWORD *)&v16.ptMinPosition.y = v8;
    v16.rcNormalPosition.bottom = bottom;
    CanCastTo = CCommonApplicationViewOcclusionPosition::RuntimeClassInitialize(object.ptr_, &v16);
    if ( CanCastTo < 0 )
      goto LABEL_9;
    *ppvObject = 0LL;
    if ( InlineIsEqualGUID(&GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *ppvObject = ptr;
      ptr->AddRef(ptr);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v10, v11)
        || InlineIsEqualGUID(v12, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2)
        || InlineIsEqualGUID(v13, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6) )
      {
        *ppvObject = ptr;
        CanCastTo = 0;
LABEL_8:
        (*ppvObject)->AddRef(*ppvObject);
        goto LABEL_9;
      }
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                    &ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>,
                    v14,
                    (void **)ppvObject);
      if ( CanCastTo >= 0 )
        goto LABEL_8;
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
LABEL_9:
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  return (unsigned int)CanCastTo;
}
