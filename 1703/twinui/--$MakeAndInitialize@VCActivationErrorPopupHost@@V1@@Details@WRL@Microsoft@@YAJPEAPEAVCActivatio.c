/*
 * XREFs of ??$MakeAndInitialize@VCActivationErrorPopupHost@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActivationErrorPopupHost@@@Z @ 0x1801973B8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___::Run @ 0x18019D880 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___--Run.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CActivationErrorPopupHost@@QEAA@XZ @ 0x1801978B0 (--0CActivationErrorPopupHost@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x1803A90F8 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupHost,CActivationErrorPopupHost>(
        CActivationErrorPopupHost **ppvObject)
{
  unsigned int v1; // ebx
  CActivationErrorPopupHost *v3; // rax
  CActivationErrorPopupHost *v4; // rax
  CActivationErrorPopupHost *v5; // rdi
  Microsoft::WRL::ComPtr<CActivationErrorPopupHost> object; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v3 = (CActivationErrorPopupHost *)operator new(0x20uLL, &std::nothrow);
  if ( v3 )
  {
    CActivationErrorPopupHost::CActivationErrorPopupHost(v3);
    object.ptr_ = v4;
    v5 = v4;
    if ( v4 )
      v4->AddRef(&v4->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationErrorPopup,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>);
    *ppvObject = v5;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&object);
  return v1;
}
