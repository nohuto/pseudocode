/*
 * XREFs of ??$FindEx@VCAppLayoutAnimationDataFinderByAnimationType@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutAnimationDataFinderByAnimationType@@AEBV?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180057750
 * Callers:
 *     ?GetClosedView@CAppLayoutOperation@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x1800564B0 (-GetClosedView@CAppLayoutOperation@@UEAAJPEAPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?GetAnimationType@CAppLayoutAnimationData@@UEAA?AW4APP_LAYOUT_ANIMATION_TYPE@@XZ @ 0x1801A54F0 (-GetAnimationType@CAppLayoutAnimationData@@UEAA-AW4APP_LAYOUT_ANIMATION_TYPE@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>>>::FindEx<CAppLayoutAnimationDataFinderByAnimationType>(
        _QWORD *a1,
        _DWORD *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 (*v8)(void); // rax
  int v9; // eax

  v4 = 0LL;
  *a4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v8 = *(__int64 (**)(void))(**(_QWORD **)(*a1 + 8 * v4) + 32LL);
    v9 = v8 == CAppLayoutAnimationData::GetAnimationType ? CAppLayoutAnimationData::GetAnimationType() : v8();
    if ( v9 == *a2 )
      break;
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
