/*
 * XREFs of ??$MakeAndInitialize@VCShareCharmSQMWriter@@UIShareCharmSqmWriter@@@Details@WRL@Microsoft@@YAJPEAPEAUIShareCharmSqmWriter@@@Z @ 0x1803ED3EC
 * Callers:
 *     ?Initialize@CDataTransferBrokerCallbacks@@UEAAJPEAUHWND__@@KPEAPEAUISharePlatformHost@@@Z @ 0x1803EEE50 (-Initialize@CDataTransferBrokerCallbacks@@UEAAJPEAUHWND__@@KPEAPEAUISharePlatformHost@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CShareCharmSQMWriter@@QEAA@XZ @ 0x1803ED6D0 (--0CShareCharmSQMWriter@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShareCharmSQMWriter,IShareCharmSqmWriter>(
        IShareCharmSqmWriter **ppvObject)
{
  CShareCharmSQMWriter *v2; // rax
  CSimpleTempAppVisual *v3; // rax
  CShareCharmSQMWriter *ptr; // rbx
  unsigned int v5; // edi
  Microsoft::WRL::ComPtr<CShareCharmSQMWriter> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v2 = (CShareCharmSQMWriter *)operator new(0x188uLL, &std::nothrow);
  if ( v2 )
  {
    CShareCharmSQMWriter::CShareCharmSQMWriter(v2);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&object,
      v3);
    ptr = object.ptr_;
    v5 = object.ptr_->QueryInterface(object.ptr_, &GUID_ea3b6292_b74f_4bf2_99d0_2e15994e40f7, (void **)ppvObject);
    ptr->Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
