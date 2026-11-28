/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x18019F00C
 * Callers:
 *     ?GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x18008CC90 (-GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CCommonApplicationViewArrangePosition@@QEAA@XZ @ 0x18019F530 (--0CCommonApplicationViewArrangePosition@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewArrangePosition@@@Z @ 0x18019FC38 (-Attach@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplica.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x1801A0348 (-InternalRelease@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,IApplicationViewPosition,tagRECT &,enum ARRANGEMENT_BASED_VIEW_STATE &,unsigned long &,enum ARRANGEMENT_BASED_VIEW_STATE_OPTIONS &>(
        IUnknown **ppvObject,
        tagRECT *arg1,
        ARRANGEMENT_BASED_VIEW_STATE *arg2,
        unsigned int *arg3,
        ARRANGEMENT_BASED_VIEW_STATE_OPTIONS *arg4)
{
  CCommonApplicationViewArrangePosition *v9; // rax
  CCommonApplicationViewArrangePosition *v10; // rax
  tagRECT v11; // xmm0
  CCommonApplicationViewArrangePosition *ptr; // r8
  ARRANGEMENT_BASED_VIEW_STATE_OPTIONS v13; // edx
  ARRANGEMENT_BASED_VIEW_STATE v14; // eax
  const _GUID *v15; // rcx
  IApplicationViewPosition *v16; // r8
  const _GUID *v17; // rcx
  __int64 v18; // r8
  const _GUID *v19; // r9
  const _GUID *v20; // rdx
  int CanCastTo; // edi
  Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v9 = (CCommonApplicationViewArrangePosition *)operator new(0x48uLL, &std::nothrow);
  if ( !v9 )
  {
    CanCastTo = -2147024882;
    goto LABEL_10;
  }
  CCommonApplicationViewArrangePosition::CCommonApplicationViewArrangePosition(v9);
  Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::Attach(&object, v10);
  v11 = *arg1;
  ptr = object.ptr_;
  v13 = *arg4;
  v14 = *arg2;
  object.ptr_->_snapOptions = *arg3;
  ptr->_abvsOptions = v13;
  ptr->_rc = v11;
  ptr->_state = v14;
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(&GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *ppvObject = v16;
    v16->AddRef(v16);
    CanCastTo = 0;
    goto LABEL_10;
  }
  if ( InlineIsEqualGUID(v15, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2) || InlineIsEqualGUID(v17, v19) )
  {
    *ppvObject = (IUnknown *)v18;
    CanCastTo = 0;
LABEL_7:
    (*ppvObject)->AddRef(*ppvObject);
    goto LABEL_10;
  }
  CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                (Microsoft::WRL::FtmBase *)(v18 + 40),
                v20,
                (Microsoft::WRL::FtmBase **)ppvObject);
  if ( CanCastTo >= 0 )
    goto LABEL_7;
LABEL_10:
  Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&object);
  return (unsigned int)CanCastTo;
}
