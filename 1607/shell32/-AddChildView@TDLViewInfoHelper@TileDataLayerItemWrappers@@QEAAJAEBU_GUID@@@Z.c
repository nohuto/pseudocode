/*
 * XREFs of ?AddChildView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x18056463C
 * Callers:
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180180568 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x1802EBC7C (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::AddChildView(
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
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 88LL))(v4, v9);
  if ( (int)result >= 0 )
  {
    v6 = *((_QWORD *)this + 14);
    v7 = 0;
    if ( v6 == *((_QWORD *)this + 16) )
    {
      v7 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
             (__int64)this + 104,
             v6 + 1);
      if ( v7 < 0 )
        goto LABEL_7;
    }
    ++*((_QWORD *)this + 14);
    v8 = (struct _GUID *)(16LL * *((_QWORD *)this + 14) + *((_QWORD *)this + 13) - 16LL);
    if ( v8 )
      *v8 = *a2;
    if ( v7 < 0 )
    {
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x464,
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
