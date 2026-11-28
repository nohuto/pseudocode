/*
 * XREFs of ??$ForEach@V_lambda_eb420c87bbae5cb7e544ea1dd9579ca1_@@@?$CTSimpleFixedArray@U_GUID@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@QEBAXV_lambda_eb420c87bbae5cb7e544ea1dd9579ca1_@@@Z @ 0x1802DA118
 * Callers:
 *     _lambda_193f52e6a41be387c064e0caeb515c8e_::operator() @ 0x1802DAA0C (_lambda_193f52e6a41be387c064e0caeb515c8e_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CTSimpleFixedArray<_GUID,CSimpleArrayStandardCompareHelper<_GUID>>::ForEach<_lambda_eb420c87bbae5cb7e544ea1dd9579ca1_>(
        _QWORD *a1,
        __int64 *a2)
{
  unsigned __int64 v2; // rbx
  __int64 v5; // rsi
  __int64 v6; // rax
  int v7; // eax
  int v8; // ebp
  int v9[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0LL;
  if ( a1[1] )
  {
    v5 = 0LL;
    do
    {
      v6 = *a2;
      *(_OWORD *)v9 = *(_OWORD *)(v5 + *a1);
      v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v6 + 168) + 32LL))(*(_QWORD *)(v6 + 168), v9);
      v8 = v7;
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x58E,
          (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v7);
      ++v2;
      v5 += 16LL;
      *(_DWORD *)a2[1] = v8;
    }
    while ( v2 < a1[1] );
  }
}
