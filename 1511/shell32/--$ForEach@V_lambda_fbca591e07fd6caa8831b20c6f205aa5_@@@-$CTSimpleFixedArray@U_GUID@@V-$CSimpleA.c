/*
 * XREFs of ??$ForEach@V_lambda_fbca591e07fd6caa8831b20c6f205aa5_@@@?$CTSimpleFixedArray@U_GUID@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@QEBAXV_lambda_fbca591e07fd6caa8831b20c6f205aa5_@@@Z @ 0x18015C638
 * Callers:
 *     sub_18015BDE0 @ 0x18015BDE0 (sub_18015BDE0.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CTSimpleFixedArray<_GUID,CSimpleArrayStandardCompareHelper<_GUID>>::ForEach<_lambda_fbca591e07fd6caa8831b20c6f205aa5_>(
        _QWORD *a1,
        __int64 *a2)
{
  unsigned __int64 v2; // rsi
  __int64 v5; // rbp
  __int64 v6; // rax
  int v7; // eax
  int v8; // ebx
  BOOL SecuritySet[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0LL;
  if ( a1[1] )
  {
    v5 = 0LL;
    do
    {
      v6 = *a2;
      *(_OWORD *)SecuritySet = *(_OWORD *)(*a1 + v5);
      v7 = (*(__int64 (__fastcall **)(_QWORD, BOOL *))(**(_QWORD **)(v6 + 168) + 88LL))(
             *(_QWORD *)(v6 + 168),
             SecuritySet);
      v8 = v7;
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5CE,
          (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v7,
          SecuritySet[0]);
      ++v2;
      v5 += 16LL;
      *(_DWORD *)a2[1] = v8;
    }
    while ( v2 < a1[1] );
  }
}
