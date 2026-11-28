/*
 * XREFs of ?RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x180564CBC
 * Callers:
 *     _lambda_950a505dbd7cc80ab3b179ca94fadcee_::operator() @ 0x180182458 (_lambda_950a505dbd7cc80ab3b179ca94fadcee_--operator().c)
 *     _lambda_18f3cbaba170ecf64f5b280701cf0e56_::operator() @ 0x180572134 (_lambda_18f3cbaba170ecf64f5b280701cf0e56_--operator().c)
 *     _lambda_2451d40bfeeb294434726b98cbb7ed6c_::operator() @ 0x1805722C4 (_lambda_2451d40bfeeb294434726b98cbb7ed6c_--operator().c)
 *     ?RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180575D00 (-RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?RemoveTileFromKnownViews@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@PEBG@Z @ 0x180575FD0 (-RemoveTileFromKnownViews@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x1802EBC7C (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::RemoveTile(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this,
        const struct _GUID *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rdx
  int v7; // edi
  struct _GUID *v8; // rax
  int v9[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *((_QWORD *)this + 21);
  *(struct _GUID *)v9 = *a2;
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 32LL))(v4, v9);
  if ( (int)result >= 0 )
  {
    v6 = *((_QWORD *)this + 8);
    v7 = 0;
    if ( v6 == *((_QWORD *)this + 10) )
    {
      v7 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
             (__int64)this + 56,
             v6 + 1);
      if ( v7 < 0 )
        goto LABEL_7;
    }
    ++*((_QWORD *)this + 8);
    v8 = (struct _GUID *)(16LL * *((_QWORD *)this + 8) + *((_QWORD *)this + 7) - 16LL);
    if ( v8 )
      *v8 = *a2;
    if ( v7 < 0 )
    {
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x456,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
