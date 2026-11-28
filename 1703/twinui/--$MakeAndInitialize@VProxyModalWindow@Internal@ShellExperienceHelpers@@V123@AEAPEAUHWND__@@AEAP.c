/*
 * XREFs of ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1@Z @ 0x1802FF1AC
 * Callers:
 *     _lambda_a72e40c3b62a9566694cdca9c19318e7_::operator() @ 0x180301AF4 (_lambda_a72e40c3b62a9566694cdca9c19318e7_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAA@XZ @ 0x180300B18 (--0ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBAXXZ @ 0x1803048CC (-InternalAddRef@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEBA.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x180304930 (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 *     ?RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0@Z @ 0x1803064DC (-RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::ProxyModalWindow,HWND__ * &,HWND__ * &>(
        ShellExperienceHelpers::Internal::ProxyModalWindow **ppvObject,
        HWND__ **arg1,
        HWND__ **arg2)
{
  ShellExperienceHelpers::Internal::ProxyModalWindow *v6; // rax
  int v7; // ebx
  ShellExperienceHelpers::Internal::ProxyModalWindow *v8; // rax
  ShellExperienceHelpers::Internal::ProxyModalWindow *v9; // rdi
  Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow> object; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<ShellExperienceHelpers::Internal::ProxyModalWindow> allocator; // [rsp+78h] [rbp+20h]

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  allocator.buffer_ = 0LL;
  v6 = (ShellExperienceHelpers::Internal::ProxyModalWindow *)operator new(0x60uLL, &std::nothrow);
  allocator.buffer_ = v6;
  if ( v6 )
  {
    ShellExperienceHelpers::Internal::ProxyModalWindow::ProxyModalWindow(v6);
    v9 = v8;
    object.ptr_ = v8;
    allocator.buffer_ = 0LL;
    v7 = ShellExperienceHelpers::Internal::ProxyModalWindow::RuntimeClassInitialize(v8, *arg1, *arg2);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalAddRef(&object);
      *ppvObject = v9;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(&object);
  return (unsigned int)v7;
}
