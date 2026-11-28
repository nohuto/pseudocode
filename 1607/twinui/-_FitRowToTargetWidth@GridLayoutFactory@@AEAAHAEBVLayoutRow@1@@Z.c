/*
 * XREFs of ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z @ 0x1800B0BF0
 * Callers:
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800B0CFC (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 * Callees:
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x1800A60AC (-s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     ?GetMaxHeight@CSwitchItemElement@@UEAAHXZ @ 0x1800A6620 (-GetMaxHeight@CSwitchItemElement@@UEAAHXZ.c)
 *     ?GetThumbnailAspectRatio@CSwitchItemElement@@UEAANXZ @ 0x1800A7760 (-GetThumbnailAspectRatio@CSwitchItemElement@@UEAANXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::_FitRowToTargetWidth(
        GridLayoutFactory *this,
        const struct GridLayoutFactory::LayoutRow *a2)
{
  double ThumbnailAspectRatio; // xmm0_8
  CSwitchItemElement **v4; // rbx
  __int64 v6; // rdi
  double v7; // xmm6_8
  int v8; // r14d
  __int64 (*v9)(void); // rax
  int MaxHeight; // eax
  void (*v11)(void); // rax
  int v12; // ebx
  int v13; // ebx
  int TotalWidthForHeight; // eax

  v4 = *(CSwitchItemElement ***)a2;
  v6 = *(_QWORD *)a2 + 16LL * *((_QWORD *)a2 + 1);
  v7 = 0.0;
  while ( v4 != (CSwitchItemElement **)v6 )
  {
    v8 = *((_DWORD *)v4 + 2);
    v9 = *(__int64 (**)(void))(*(_QWORD *)*v4 + 56LL);
    if ( (char *)v9 == (char *)CSwitchItemElement::GetMaxHeight )
      MaxHeight = CSwitchItemElement::GetMaxHeight(*v4);
    else
      MaxHeight = v9();
    if ( v8 < MaxHeight )
    {
      v11 = *(void (**)(void))(*(_QWORD *)*v4 + 64LL);
      if ( (char *)v11 == (char *)CSwitchItemElement::GetThumbnailAspectRatio )
        ThumbnailAspectRatio = CSwitchItemElement::GetThumbnailAspectRatio(*v4);
      else
        v11();
      v7 = v7 + ThumbnailAspectRatio;
    }
    v4 += 2;
  }
  v12 = *((_DWORD *)this + 132) - *((_DWORD *)this + 130);
  v13 = *((_DWORD *)a2 + 8)
      + (int)((double)(int)(v12
                          - GridLayoutFactory::s_GetTotalWidthForHeight(
                              (__int64)a2,
                              *((_DWORD *)a2 + 10),
                              *((_DWORD *)a2 + 8),
                              0))
            / v7);
  TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight((__int64)a2, *((_DWORD *)a2 + 10), v13, 0);
  if ( TotalWidthForHeight > *((_DWORD *)this + 132) - *((_DWORD *)this + 130) )
    return (unsigned int)(int)((double)v13
                             - (double)(TotalWidthForHeight + *((_DWORD *)this + 130) - *((_DWORD *)this + 132)) / v7);
  return (unsigned int)v13;
}
