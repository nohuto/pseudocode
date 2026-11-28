/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopForegroundPolicy@@V1@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopDefaultForegroundHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopDefaultForegroundHandler@@@Z @ 0x1800ACB90
 * Callers:
 *     ?CVirtualDesktopForegroundPolicy_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopDefaultForegroundHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ACAD8 (-CVirtualDesktopForegroundPolicy_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualD.c)
 * Callees:
 *     ??0CVirtualDesktopForegroundPolicy@@QEAA@XZ @ 0x180021258 (--0CVirtualDesktopForegroundPolicy@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopForegroundPolicy@@QEAAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopDefaultForegroundHandler@@@Z @ 0x1800212B4 (-RuntimeClassInitialize@CVirtualDesktopForegroundPolicy@@QEAAJPEAUIVirtualDesktopCollection@@PEA.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ACC2C (-InternalRelease@-$ComPtr@VCVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopForegroundPolicy,CVirtualDesktopForegroundPolicy,IVirtualDesktopCollection * &,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopDefaultForegroundHandler * &>(
        CVirtualDesktopForegroundPolicy **result,
        IVirtualDesktopCollection **<args_0>,
        IVirtualDesktopVisibilityPolicy **<args_1>,
        IVirtualDesktopDefaultForegroundHandler **<args_2>)
{
  CVirtualDesktopForegroundPolicy *v8; // rax
  IVirtualDesktopDefaultForegroundHandler *v9; // r9
  IVirtualDesktopVisibilityPolicy *v10; // r8
  CVirtualDesktopForegroundPolicy *v11; // rax
  CVirtualDesktopForegroundPolicy *v12; // rbx
  IVirtualDesktopCollection *v13; // rdx
  int v14; // edi
  Microsoft::WRL::ComPtr<CVirtualDesktopForegroundPolicy> object; // [rsp+50h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (CVirtualDesktopForegroundPolicy *)operator new(0x30uLL, &std::nothrow);
  if ( v8 )
  {
    CVirtualDesktopForegroundPolicy::CVirtualDesktopForegroundPolicy(v8);
    v9 = *<args_2>;
    v10 = *<args_1>;
    v12 = v11;
    v13 = *<args_0>;
    object.ptr_ = v11;
    v14 = CVirtualDesktopForegroundPolicy::RuntimeClassInitialize(v11, v13, v10, v9);
    if ( v14 >= 0 )
    {
      if ( v12 )
        _InterlockedIncrement(&v12->refcount_);
      *result = v12;
      v14 = 0;
    }
    Microsoft::WRL::ComPtr<CVirtualDesktopForegroundPolicy>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
