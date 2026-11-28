/*
 * XREFs of ?_GetAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180056F88
 * Callers:
 *     ?_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z @ 0x180056634 (-_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@IEAAKXZ @ 0x18003C958 (-InternalRelease@-$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$FindEx@VCAppLayoutAnimationDataFinderByView@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutAnimationDataFinderByView@@AEBV?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800577D4 (--$FindEx@VCAppLayoutAnimationDataFinderByView@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLayoutAnima.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAnimationType@CAppLayoutAnimationData@@UEAA?AW4APP_LAYOUT_ANIMATION_TYPE@@XZ @ 0x1801A54F0 (-GetAnimationType@CAppLayoutAnimationData@@UEAA-AW4APP_LAYOUT_ANIMATION_TYPE@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperation::_GetAnimationData(
        CAppLayoutOperation *this,
        struct IApplicationView *a2,
        enum APP_LAYOUT_ANIMATION_TYPE *a3)
{
  __int64 v5; // r8
  int v6; // ebx
  __int64 (*v7)(void); // rax
  int AnimationType; // eax
  struct IApplicationView *v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  *(_DWORD *)a3 = 0;
  v11 = 0LL;
  v10 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
  v6 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>>>::FindEx<CAppLayoutAnimationDataFinderByView>(
         (char *)this + 80,
         &v10,
         v5,
         &v12);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<IAppLayoutAnimationData>::InternalRelease(&v11);
  if ( v6 >= 0 )
  {
    v7 = *(__int64 (**)(void))(**(_QWORD **)(*((_QWORD *)this + 10) + 8 * v12) + 32LL);
    if ( v7 == CAppLayoutAnimationData::GetAnimationType )
      AnimationType = CAppLayoutAnimationData::GetAnimationType();
    else
      AnimationType = v7();
    *(_DWORD *)a3 = AnimationType;
  }
  return (unsigned int)v6;
}
