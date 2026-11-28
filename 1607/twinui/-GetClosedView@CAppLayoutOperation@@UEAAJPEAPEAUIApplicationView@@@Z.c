/*
 * XREFs of ?GetClosedView@CAppLayoutOperation@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x1800564B0
 * Callers:
 *     ?HandleFlashDetection@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x180059178 (-HandleFlashDetection@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@IEAAKXZ @ 0x18003C958 (-InternalRelease@-$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$FindEx@VCAppLayoutAnimationDataFinderByAnimationType@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutAnimationDataFinderByAnimationType@@AEBV?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180057750 (--$FindEx@VCAppLayoutAnimationDataFinderByAnimationType@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLa.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperation::GetClosedView(
        CAppLayoutOperation *this,
        struct IApplicationView **a2,
        __int64 a3)
{
  __int64 *v3; // rdi
  int v5; // ebx
  __int64 v6; // r8
  int v7; // ebx
  __int64 v9; // rcx
  __int64 v10; // rbx
  struct IApplicationView *v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF
  __int64 v13; // [rsp+70h] [rbp+40h] BYREF

  LODWORD(v11) = 2;
  v3 = (__int64 *)((char *)this + 72);
  *a2 = 0LL;
  v13 = 0LL;
  v5 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>>>::FindEx<CAppLayoutAnimationDataFinderByAnimationType>(
         (char *)this + 72,
         &v11,
         a3,
         &v12);
  Microsoft::WRL::ComPtr<IAppLayoutAnimationData>::InternalRelease(&v13);
  if ( v5 >= 0
    || (v13 = 0LL,
        LODWORD(v11) = 7,
        v7 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>>>::FindEx<CAppLayoutAnimationDataFinderByAnimationType>(
               v3,
               &v11,
               v6,
               &v12),
        Microsoft::WRL::ComPtr<IAppLayoutAnimationData>::InternalRelease(&v13),
        v7 >= 0) )
  {
    v9 = *v3;
    v11 = 0LL;
    v10 = *(_QWORD *)(v9 + 8 * v12);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v11);
    v7 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView **))(*(_QWORD *)v10 + 24LL))(v10, &v11);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v11);
      v7 = 0;
      *a2 = v11;
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v11);
  }
  else if ( v7 == -2147319765 )
  {
    return 0;
  }
  return (unsigned int)v7;
}
