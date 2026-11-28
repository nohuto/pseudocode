/*
 * XREFs of ??$MakeAndInitialize@VCSnapAssistViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManager@@AEAPEAUIImmersiveAppCrusher@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnapAssistViewController@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManager@@AEAPEAUIImmersiveAppCrusher@@@Z @ 0x1802F8BA0
 * Callers:
 *     ?CSnapAssistViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewManager@@PEAUIImmersiveAppCrusher@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F8F5C (-CSnapAssistViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskin.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSnapAssistViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F6304 (-InternalRelease@-$ComPtr@VCSnapAssistViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CSnapAssistViewController@@QEAA@XZ @ 0x1802F8D60 (--0CSnapAssistViewController@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSnapAssistViewController@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewManager@@PEAUIImmersiveAppCrusher@@@Z @ 0x1802F91EC (-RuntimeClassInitialize@CSnapAssistViewController@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIM.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSnapAssistViewController,CSnapAssistViewController,WeakReference::IWeakReference * &,IMultitaskingViewManager * &,IImmersiveAppCrusher * &>(
        CSnapAssistViewController **result,
        WeakReference::IWeakReference **<args_0>,
        IMultitaskingViewManager **<args_1>,
        IImmersiveAppCrusher **<args_2>)
{
  CSnapAssistViewController *v8; // rax
  int v9; // edi
  IImmersiveAppCrusher *v10; // r9
  IMultitaskingViewManager *v11; // r8
  CSnapAssistViewController *v12; // rax
  CSnapAssistViewController *v13; // rbx
  WeakReference::IWeakReference *v14; // rdx
  Microsoft::WRL::ComPtr<CSnapAssistViewController> object; // [rsp+50h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (CSnapAssistViewController *)operator new(0xA0uLL, &std::nothrow);
  if ( v8 )
  {
    CSnapAssistViewController::CSnapAssistViewController(v8);
    v10 = *<args_2>;
    v11 = *<args_1>;
    v13 = v12;
    v14 = *<args_0>;
    object.ptr_ = v12;
    v9 = CSnapAssistViewController::RuntimeClassInitialize(v12, v14, v11, v10);
    if ( v9 >= 0 )
    {
      if ( v13 )
        _InterlockedIncrement(&v13->refcount_);
      *result = v13;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<CSnapAssistViewController>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
