/*
 * XREFs of ?ClearChildView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x18058F9C8
 * Callers:
 *     sub_1805AB82C @ 0x1805AB82C (sub_1805AB82C.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x1803F2314 (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::ClearChildView(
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
  v5 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v2 + 96LL))(v2, &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = *((_QWORD *)this + 18);
    if ( v8 == *((_QWORD *)this + 20)
      && (v9 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                 (__int64)this + 136,
                 v8 + 1),
          v9 < 0) )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4BC,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    else
    {
      ++*((_QWORD *)this + 18);
      v10 = (struct _GUID *)(16LL * *((_QWORD *)this + 18) + *((_QWORD *)this + 17) - 16LL);
      if ( v10 )
        *v10 = *a2;
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4BB,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
