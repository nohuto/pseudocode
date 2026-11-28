/*
 * XREFs of UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___ @ 0x1803DF1D4
 * Callers:
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x1803DFBE0 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18008AF4C (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___(
        const CSettingsFlow::Show::__l14::<lambda_4b52c297514503922703149595c959d6> *func,
        __int64 a2)
{
  CMarshaledInterface *v4; // rax
  WPARAM v5; // rdi
  signed int Error; // ebx

  v4 = (CMarshaledInterface *)operator new(0x30uLL, &std::nothrow);
  v5 = (WPARAM)v4;
  if ( v4 )
  {
    v4->_spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)UIThreadInvoker::InvokeHelper__lambda_4b52c297514503922703149595c959d6___::_vftable_;
    v4[1]._spMarshal.ptr_ = *(CMarshaledInterface::CMarshalStream **)a2;
    CMarshaledInterface::CMarshaledInterface(v4 + 2, (const CMarshaledInterface *)(a2 + 8));
    *(_QWORD *)(v5 + 24) = *(_QWORD *)(a2 + 16);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)(v5 + 24));
    *(_DWORD *)(v5 + 32) = *(_DWORD *)(a2 + 24);
    *(_QWORD *)(v5 + 40) = *(_QWORD *)(a2 + 32);
  }
  else
  {
    v5 = 0LL;
  }
  Error = v5 == 0 ? 0x8007000E : 0;
  if ( v5 )
  {
    if ( PostMessageW((HWND)func->__this, 0x402u, v5, 0LL) )
    {
      return 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        (*(void (__fastcall **)(WPARAM, __int64))(*(_QWORD *)v5 + 8LL))(v5, 1LL);
    }
  }
  return (unsigned int)Error;
}
