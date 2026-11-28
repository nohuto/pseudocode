/*
 * XREFs of _lambda_2048285b807a991b40e21dccd5f268f8_::operator() @ 0x1802410B4
 * Callers:
 *     ??$find_if@PEBUCustomAction_ModifierKeyType@RadialControllerSettings@SystemSettings@@V_lambda_2048285b807a991b40e21dccd5f268f8_@@@std@@YAPEBUCustomAction_ModifierKeyType@RadialControllerSettings@SystemSettings@@PEBU123@0V_lambda_2048285b807a991b40e21dccd5f268f8_@@@Z @ 0x180240648 (--$find_if@PEBUCustomAction_ModifierKeyType@RadialControllerSettings@SystemSettings@@V_lambda_20.c)
 * Callees:
 *     <none>
 */

char __fastcall lambda_2048285b807a991b40e21dccd5f268f8_::operator()(__int64 a1, __int64 a2)
{
  char v2; // r8
  __int64 v4; // rdi
  __int64 v5; // r9
  int v6; // r10d
  __int64 i; // rdx
  __int64 v8; // rax
  __int64 v9; // xmm1_8

  v2 = 0;
  v4 = *(int *)(a2 + 8);
  v5 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  if ( (_DWORD)v5 - *(_DWORD *)(a1 + 24) == (_DWORD)v4 )
  {
    v6 = 0;
    if ( (int)v5 > 0 )
    {
      for ( i = 0LL; i < v4 && *(_DWORD *)(*(_QWORD *)a1 + 4 * i) == *(_DWORD *)(*(_QWORD *)a2 + 4 * i); ++i )
      {
        if ( v6 == (_DWORD)v4 - 1 )
        {
          v8 = *(_QWORD *)(a1 + 32);
          v2 = 1;
          v9 = *(_QWORD *)(a2 + 16);
          *(_OWORD *)v8 = *(_OWORD *)a2;
          *(_QWORD *)(v8 + 16) = v9;
          return v2;
        }
        if ( ++v6 >= (int)v5 )
          return v2;
      }
    }
  }
  return v2;
}
