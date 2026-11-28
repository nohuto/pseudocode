/*
 * XREFs of ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY0BAA@G@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0BAA@G1@Z @ 0x180246834
 * Callers:
 *     _lambda_74625414dbaa89837176ceb54c8f591b_::operator() @ 0x1800F749C (_lambda_74625414dbaa89837176ceb54c8f591b_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1803F6AE4 (-InternalRelease@-$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@.c)
 *     ??0CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1803F80A8 (--0CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803FBCE4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,unsigned short (&)[256],unsigned short (&)[256]>(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **result,
        wchar_t (*<args_0>)[256],
        wchar_t (*<args_1>)[256])
{
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v6; // rax
  int v7; // edi
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v8; // rax
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v9; // rbx
  Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter> object; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter> allocator; // [rsp+68h] [rbp+20h]

  *result = 0LL;
  v6 = (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)operator new(0x180uLL, &std::nothrow);
  if ( v6 )
  {
    Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CWindowsTipPresenter(v6);
    v9 = v8;
    object.ptr_ = v8;
    allocator.buffer_ = 0LL;
    v7 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RuntimeClassInitialize(
           v8,
           (const wchar_t *)<args_0>,
           (const wchar_t *)<args_1>);
    if ( v7 >= 0 )
    {
      if ( v9 )
        _InterlockedIncrement(&v9->refcount_);
      *result = v9;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
