/*
 * XREFs of ?RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x18059005C
 * Callers:
 *     sub_1805AACCC @ 0x1805AACCC (sub_1805AACCC.c)
 *     sub_1805AB31C @ 0x1805AB31C (sub_1805AB31C.c)
 *     sub_1805ABF58 @ 0x1805ABF58 (sub_1805ABF58.c)
 *     ?RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805ADE80 (-RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?RemoveTileFromKnownViews@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@PEBG@Z @ 0x1805AE180 (-RemoveTileFromKnownViews@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@PEBG@Z.c)
 *     sub_1805B7394 @ 0x1805B7394 (sub_1805B7394.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x1803F2314 (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::RemoveTile(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this,
        const struct _GUID *a2)
{
  __int64 v2; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  int v9; // edi
  struct _GUID *v10; // rax
  struct _GUID v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_QWORD *)this + 21);
  v11 = *a2;
  v5 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v2 + 32LL))(v2, &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = *((_QWORD *)this + 8);
    v9 = 0;
    if ( v8 == *((_QWORD *)this + 10) )
    {
      v9 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
             (__int64)this + 56,
             v8 + 1);
      if ( v9 < 0 )
        goto LABEL_8;
    }
    ++*((_QWORD *)this + 8);
    v10 = (struct _GUID *)(16LL * *((_QWORD *)this + 8) + *((_QWORD *)this + 7) - 16LL);
    if ( v10 )
      *v10 = *a2;
    if ( v9 < 0 )
    {
LABEL_8:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4A7,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4A6,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
