/*
 * XREFs of ??$MakeAndInitialize@VCSnapAssistViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUIImmersiveAppCrusher@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnapAssistViewHost@@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUIImmersiveAppCrusher@@@Z @ 0x1802EF204
 * Callers:
 *     ?CSnapAssistViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIImmersiveAppCrusher@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EF768 (-CSnapAssistViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInter.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSnapAssistViewHost@@QEAA@XZ @ 0x1802EF3A8 (--0CSnapAssistViewHost@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCSnapAssistViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x1802EFC4C (-InternalRelease@-$ComPtr@VCSnapAssistViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CSnapAssistViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIImmersiveAppCrusher@@@Z @ 0x1802EFDBC (-RuntimeClassInitialize@CSnapAssistViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMa.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSnapAssistViewHost,CSnapAssistViewHost,IMultitaskingData * &,IMultitaskingViewManagerInternal * &,IMultitaskingViewVisibilityServiceInternal * &,IImmersiveAppCrusher * &>(
        CSnapAssistViewHost **result,
        IMultitaskingData **<args_0>,
        IMultitaskingViewManagerInternal **<args_1>,
        IMultitaskingViewVisibilityServiceInternal **<args_2>,
        IImmersiveAppCrusher **<args_3>)
{
  CSnapAssistViewHost *v9; // rax
  int v10; // edi
  CSnapAssistViewHost *v11; // rax
  CSnapAssistViewHost *v12; // rbx
  IMultitaskingViewVisibilityServiceInternal *v13; // r9
  IMultitaskingViewManagerInternal *v14; // r8
  Microsoft::WRL::ComPtr<CSnapAssistViewHost> object; // [rsp+60h] [rbp+8h] BYREF

  *result = 0LL;
  v9 = (CSnapAssistViewHost *)operator new(0xE8uLL, &std::nothrow);
  if ( v9 )
  {
    CSnapAssistViewHost::CSnapAssistViewHost(v9);
    v12 = v11;
    v13 = *<args_2>;
    v14 = *<args_1>;
    object.ptr_ = v11;
    v10 = CSnapAssistViewHost::RuntimeClassInitialize(v11, *<args_0>, v14, v13, *<args_3>);
    if ( v10 >= 0 )
    {
      if ( v12 )
        _InterlockedIncrement(&v12->refcount_);
      *result = v12;
      v10 = 0;
    }
    Microsoft::WRL::ComPtr<CSnapAssistViewHost>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
