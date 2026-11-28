/*
 * XREFs of ??$MakeAndInitialize@VCRunningShareUI@@UIRunningShareUI@@@Details@WRL@Microsoft@@YAJPEAPEAUIRunningShareUI@@@Z @ 0x1800BC630
 * Callers:
 *     ?CreateRunningShareUI@CSharePlatformHost@@UEAAJPEAPEAUIRunningShareUI@@@Z @ 0x1800B5510 (-CreateRunningShareUI@CSharePlatformHost@@UEAAJPEAPEAUIRunningShareUI@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B5030 (-Release@-$RuntimeClass@U-$InterfaceList@UIDataProviderHandler@DataTransfer@ApplicationModel@Win.c)
 *     ??0CRunningShareUI@@QEAA@XZ @ 0x1800BC6C8 (--0CRunningShareUI@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIRunningShareUI@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BC810 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIRunningShareUI@@U-$InterfaceList@VFtmBase@WRL@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRunningShareUI,IRunningShareUI>(
        IRunningShareUI **ppvObject)
{
  CRunningShareUI *v2; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v3; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v4; // rbx
  HRESULT (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned int v7; // edi
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax

  *ppvObject = 0LL;
  v2 = (CRunningShareUI *)operator new(0x120uLL, &std::nothrow);
  if ( v2 )
  {
    CRunningShareUI::CRunningShareUI(v2);
    v4 = v3;
    QueryInterface = (HRESULT (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **))v3->QueryInterface;
    if ( QueryInterface == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v4,
                    &GUID_097d8d85_afda_4360_bab5_d3b38fa9d931,
                    (void **)ppvObject);
    else
      Interface = QueryInterface(v4, &GUID_097d8d85_afda_4360_bab5_d3b38fa9d931, (void **)ppvObject);
    v7 = Interface;
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v4->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::DataTransfer::IDataProviderHandler,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::DataTransfer::IDataProviderHandler,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v4);
    else
      Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
