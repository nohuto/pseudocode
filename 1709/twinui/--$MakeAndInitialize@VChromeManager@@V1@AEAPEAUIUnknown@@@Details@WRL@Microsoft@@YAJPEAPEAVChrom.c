/*
 * XREFs of ??$MakeAndInitialize@VChromeManager@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVChromeManager@@AEAPEAUIUnknown@@@Z @ 0x1800A4E58
 * Callers:
 *     ?Initialize@TabletModePositioner@@AEAAJXZ @ 0x1800539A8 (-Initialize@TabletModePositioner@@AEAAJXZ.c)
 * Callees:
 *     ??0ChromeManager@@QEAA@XZ @ 0x1800A4F58 (--0ChromeManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ChromeManager@@QEAAJPEAUIUnknown@@@Z @ 0x1800A4FD0 (-RuntimeClassInitialize@ChromeManager@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VChromeManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A51E8 (-InternalRelease@-$ComPtr@VChromeManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ChromeManager,ChromeManager,IUnknown * &>(
        ChromeManager **result,
        IUnknown **<args_0>)
{
  ChromeManager *v4; // rax
  IUnknown *v5; // rdx
  ChromeManager *v6; // rax
  ChromeManager *v7; // rbx
  int v8; // edi
  Microsoft::WRL::ComPtr<ChromeManager> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<ChromeManager> allocator; // [rsp+40h] [rbp+18h]

  *result = 0LL;
  v4 = (ChromeManager *)operator new(0x38uLL, &std::nothrow);
  allocator.buffer_ = v4;
  if ( v4 )
  {
    ChromeManager::ChromeManager(v4);
    v5 = *<args_0>;
    v7 = v6;
    object.ptr_ = v6;
    v8 = ChromeManager::RuntimeClassInitialize(v6, v5);
    if ( v8 >= 0 )
    {
      if ( v7 )
        _InterlockedIncrement(&v7->refcount_);
      *result = v7;
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<ChromeManager>::InternalRelease((Microsoft::WRL::ComPtr<JointDivider> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
