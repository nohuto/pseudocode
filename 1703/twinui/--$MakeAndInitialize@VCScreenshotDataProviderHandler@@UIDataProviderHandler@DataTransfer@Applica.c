/*
 * XREFs of ??$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V?$CAutoHandle@PEAUHBITMAP__@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x1804DE450
 * Callers:
 *     ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1803F06C8 (-_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CScreenshotDataProviderHandler@@QEAA@XZ @ 0x1804DE9AC (--0CScreenshotDataProviderHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CScreenshotDataProviderHandler@@QEAAJ$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x1804E00B4 (-RuntimeClassInitialize@CScreenshotDataProviderHandler@@QEAAJ$$QEAV-$CAutoHandle@PEAUHBITMAP__@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScreenshotDataProviderHandler,Windows::ApplicationModel::DataTransfer::IDataProviderHandler,CAutoHandle<HBITMAP__ *>>(
        Windows::ApplicationModel::DataTransfer::IDataProviderHandler **ppvObject,
        CAutoHandle<HBITMAP__ *> *arg1)
{
  CScreenshotDataProviderHandler *v4; // rbx
  CScreenshotDataProviderHandler *v5; // rax
  int v6; // edi
  CScreenshotDataProviderHandler *v7; // rax

  *ppvObject = 0LL;
  v4 = 0LL;
  v5 = (CScreenshotDataProviderHandler *)operator new(0x30uLL, &std::nothrow);
  if ( v5 )
  {
    CScreenshotDataProviderHandler::CScreenshotDataProviderHandler(v5);
    v4 = v7;
    v6 = CScreenshotDataProviderHandler::RuntimeClassInitialize(v7, arg1);
    if ( v6 >= 0 )
      v6 = v4->QueryInterface(v4, &GUID_e7ecd720_f2f4_4a2d_920e_170a2f482a27, (void **)ppvObject);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    v4->Release(v4);
  return (unsigned int)v6;
}
