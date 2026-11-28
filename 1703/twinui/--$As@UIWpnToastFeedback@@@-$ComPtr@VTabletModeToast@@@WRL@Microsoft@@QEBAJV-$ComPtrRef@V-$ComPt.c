/*
 * XREFs of ??$As@UIWpnToastFeedback@@@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWpnToastFeedback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180475294
 * Callers:
 *     _lambda_b8b767a8561bf95b2631debeb74e357e_::operator() @ 0x180475598 (_lambda_b8b767a8561bf95b2631debeb74e357e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<TabletModeToast>::As<IWpnToastFeedback>(
        Microsoft::WRL::ComPtr<TabletModeToast> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWpnToastFeedback> > p)
{
  const _GUID *v3; // rcx
  IWpnToastFeedback *v4; // r8
  const _GUID *v5; // rcx
  __int64 v6; // r8
  const _GUID *v7; // r9
  int CanCastTo; // edi
  const _GUID *v9; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  p.ptr_->ptr_ = 0LL;
  if ( InlineIsEqualGUID(&GUID_4f38fd3e_2c10_4c00_9ec1_62bd536a1feb, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    p.ptr_->ptr_ = v4;
    v4->AddRef(v4);
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &GUID_53e31837_6600_4a81_9395_75cffe746f94) || InlineIsEqualGUID(v5, v7) )
  {
    p.ptr_->ptr_ = (IWpnToastFeedback *)v6;
    CanCastTo = 0;
LABEL_6:
    p.ptr_->ptr_->AddRef(p.ptr_->ptr_);
    return (unsigned int)CanCastTo;
  }
  CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                (Microsoft::WRL::FtmBase *)(v6 + 8),
                v9,
                (Microsoft::WRL::FtmBase **)p.ptr_);
  if ( CanCastTo >= 0 )
    goto LABEL_6;
  return (unsigned int)CanCastTo;
}
