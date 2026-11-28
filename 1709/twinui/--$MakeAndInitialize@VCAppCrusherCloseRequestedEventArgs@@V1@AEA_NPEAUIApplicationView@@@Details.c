/*
 * XREFs of ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCAppCrusherCloseRequestedEventArgs@@AEA_N$$QEAPEAUIApplicationView@@@Z @ 0x180177994
 * Callers:
 *     _lambda_6bf554f39e2a1818d5a4a83613f4d705_::operator() @ 0x18017825C (_lambda_6bf554f39e2a1818d5a4a83613f4d705_--operator().c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180009B2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppCrusherCloseRequestedEventArgs@@QEAA@XZ @ 0x180177E5C (--0CAppCrusherCloseRequestedEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x180178CDC (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppCrusherCloseRequestedEventArgs,CAppCrusherCloseRequestedEventArgs,bool &,IApplicationView *>(
        CAppCrusherCloseRequestedEventArgs **result,
        bool *<args_0>,
        IAppLayoutItem **<args_1>)
{
  unsigned int v3; // edi
  CAppCrusherCloseRequestedEventArgs *v7; // rax
  bool v8; // cl
  CAppCrusherCloseRequestedEventArgs *v9; // rax
  CAppCrusherCloseRequestedEventArgs *v10; // rbx
  IAppLayoutItem *v11; // rdx
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppCrusherCloseRequestedEventArgs> allocator; // [rsp+58h] [rbp+20h]

  v3 = 0;
  *result = 0LL;
  v7 = (CAppCrusherCloseRequestedEventArgs *)operator new(0x48uLL, &std::nothrow);
  allocator.buffer_ = v7;
  if ( v7 )
  {
    CAppCrusherCloseRequestedEventArgs::CAppCrusherCloseRequestedEventArgs(v7);
    v8 = *<args_0>;
    v10 = v9;
    v11 = *<args_1>;
    object.ptr_ = v9;
    v9->_fShouldSwitchSetForeground = v8;
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v9->_spView, v11);
    _InterlockedIncrement(&v10->refcount_);
    *result = v10;
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
