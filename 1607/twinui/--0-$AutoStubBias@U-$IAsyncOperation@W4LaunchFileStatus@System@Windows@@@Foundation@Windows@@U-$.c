/*
 * XREFs of ??0?$AutoStubBias@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@23@@@QEAA@PEAUIRpcOptions@@PEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@PEAU?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@34@@Z @ 0x1802C93E8
 * Callers:
 *     ?CreateBias@?$BiasHelper@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@23@$00@@SA?AV?$AutoStubBias@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@23@@@PEAUIRpcOptions@@PEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@PEAU?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@56@@Z @ 0x1802CE3B4 (-CreateBias@-$BiasHelper@U-$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LPSTREAM *__fastcall AutoStubBias<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus>>::AutoStubBias<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus>>(
        LPSTREAM *ppstm,
        __int64 a2,
        IUnknown *a3,
        __int64 a4)
{
  __int64 v6; // rcx
  HRESULT StreamOnHGlobal; // eax

  *ppstm = 0LL;
  *((_DWORD *)ppstm + 2) = 0;
  if ( a2 && a4 )
  {
    v6 = (__int64)*ppstm;
    if ( v6 )
    {
      *ppstm = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, ppstm);
    *((_DWORD *)ppstm + 2) = StreamOnHGlobal;
    if ( StreamOnHGlobal >= 0 )
      *((_DWORD *)ppstm + 2) = CoMarshalInterface(*ppstm, &IID_IUnknown, a3, 0, 0LL, 1u);
  }
  else
  {
    *((_DWORD *)ppstm + 2) = -2147467262;
  }
  return ppstm;
}
