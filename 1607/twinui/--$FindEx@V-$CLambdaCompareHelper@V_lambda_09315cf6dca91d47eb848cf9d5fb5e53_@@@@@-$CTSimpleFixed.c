/*
 * XREFs of ??$FindEx@V?$CLambdaCompareHelper@V_lambda_09315cf6dca91d47eb848cf9d5fb5e53_@@@@@?$CTSimpleFixedArray@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@@@QEBAJAEBV?$CLambdaCompareHelper@V_lambda_09315cf6dca91d47eb848cf9d5fb5e53_@@@@AEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180274D84
 * Callers:
 *     ?ClearCachedAppView@ApplicationViewManagerVisibilityDebouncer@@AEAAXPEAUIApplicationView@@@Z @ 0x18026EFE0 (-ClearCachedAppView@ApplicationViewManagerVisibilityDebouncer@@AEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IApplicationView>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationView>>>::FindEx<CLambdaCompareHelper<_lambda_09315cf6dca91d47eb848cf9d5fb5e53_>>(
        _QWORD *a1,
        struct IUnknown ***a2,
        __int64 *a3,
        _QWORD *a4,
        __int64 *a5)
{
  __int64 v9; // rdi
  BOOL v10; // ebx
  struct IUnknown *v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  a5 = &v13;
  while ( 1 )
  {
    v13 = *a3;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
    v12 = *(struct IUnknown **)(*a1 + 8 * v9);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v12);
    v10 = SHIsSameObject(v12, **a2) == 0;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v13);
    if ( !v10 )
      break;
    if ( (unsigned __int64)++v9 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v9;
  return 0LL;
}
