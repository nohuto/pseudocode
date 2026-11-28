/*
 * XREFs of ??$MakeAndInitialize@VCHostedFlow@@V1@KQEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEBQEAVCHostedFlyoutHandler@@@Z @ 0x1801926AC
 * Callers:
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180192F80 (-Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Applicati.c)
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18009BECC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x180192508 (--$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeak.c)
 *     ??0CHostedFlow@@QEAA@XZ @ 0x1801929E0 (--0CHostedFlow@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ @ 0x1801933D4 (-InternalAddRef@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x1803A90F8 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CHostedFlow,CHostedFlow,unsigned long,CHostedFlyoutHandler * const>(
        CHostedFlow **ppvObject,
        unsigned int *arg1,
        CHostedFlyoutHandler *const *arg2)
{
  CHostedFlow *v6; // rax
  int v7; // ebx
  unsigned int v8; // ecx
  CHostedFlow *v9; // rax
  CHostedFlow *v10; // rsi
  __int64 v11; // rbx
  Microsoft::WRL::WeakRef *v12; // rax
  Microsoft::WRL::ComPtr<CHostedFlow> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> v15; // [rsp+58h] [rbp+20h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v6 = (CHostedFlow *)operator new(0x90uLL, &std::nothrow);
  if ( v6 )
  {
    CHostedFlow::CHostedFlow(v6);
    v8 = *arg1;
    v10 = v9;
    v11 = (__int64)*arg2;
    object.ptr_ = v9;
    v9->_dwCookie = v8;
    v15.ptr_ = &v9->_wpHostedActionHandler;
    v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v15);
    v7 = Microsoft::WRL::AsWeak<IStartSizingFrameCallback>(
           (CDataTransferBrokerCallbacks *)((v11 + 32) & -(__int64)(v11 != 0)),
           v12);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef(&object);
      v7 = 0;
      *ppvObject = v10;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&object);
  return (unsigned int)v7;
}
