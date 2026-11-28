/*
 * XREFs of ?ClearChildView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x1805646F4
 * Callers:
 *     _lambda_7f957c3c998e5e2e63c0c40bd704a24d_::operator() @ 0x180182228 (_lambda_7f957c3c998e5e2e63c0c40bd704a24d_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x1802EBC7C (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::ClearChildView(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this,
        const struct _GUID *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  _QWORD *v8; // rbx
  int v9; // edi
  __int64 v10; // rdx
  struct _GUID *v11; // rax
  int v12[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *((_QWORD *)this + 21);
  *(struct _GUID *)v12 = *a2;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 96LL))(v4, v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (_QWORD *)((char *)this + 136);
    v9 = 0;
    v10 = v8[1];
    if ( v10 == v8[3] )
    {
      v9 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
             (__int64)v8,
             v10 + 1);
      if ( v9 < 0 )
        goto LABEL_8;
    }
    ++v8[1];
    v11 = (struct _GUID *)(16LL * v8[1] + *v8 - 16LL);
    if ( v11 )
      *v11 = *a2;
    if ( v9 < 0 )
    {
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x46B,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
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
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46A,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
