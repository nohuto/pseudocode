/*
 * XREFs of ??$FindEx@VCAppLayoutAnimationDataFinderByView@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutAnimationDataFinderByView@@AEBV?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800577D4
 * Callers:
 *     ?_GetAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180056F88 (-_GetAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ANIMATION_TYP.c)
 * Callees:
 *     ?GetView@CAppLayoutAnimationData@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x1800579E0 (-GetView@CAppLayoutAnimationData@@UEAAJPEAPEAUIApplicationView@@@Z.c)
 *     SHIsSameObject_7 @ 0x180057A94 (SHIsSameObject_7.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>>>::FindEx<CAppLayoutAnimationDataFinderByView>(
        __int64 *a1,
        _QWORD *a2,
        struct IApplicationView *a3,
        _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 v8; // rax
  int v9; // ebp
  CAppLayoutAnimationData *v10; // r14
  __int64 (__fastcall *v11)(CAppLayoutAnimationData *__hidden, struct IApplicationView **); // rax
  int v12; // eax
  struct IApplicationView *v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = a3;
  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v8 = *a1;
    v14 = 0LL;
    v9 = -1;
    v10 = *(CAppLayoutAnimationData **)(v8 + 8 * v4);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v14);
    v11 = *(__int64 (__fastcall **)(CAppLayoutAnimationData *__hidden, struct IApplicationView **))(*(_QWORD *)v10 + 24LL);
    v12 = v11 == CAppLayoutAnimationData::GetView ? CAppLayoutAnimationData::GetView(v10, &v14) : v11(v10, &v14);
    if ( v12 >= 0 )
      v9 = SHIsSameObject_7(v14, *a2) == 0;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v14);
    if ( !v9 )
      break;
    if ( ++v4 >= (unsigned __int64)a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
