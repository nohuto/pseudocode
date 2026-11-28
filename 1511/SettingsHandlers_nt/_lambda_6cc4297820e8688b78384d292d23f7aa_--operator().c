/*
 * XREFs of _lambda_6cc4297820e8688b78384d292d23f7aa_::operator() @ 0x1800BD758
 * Callers:
 *     ??$ResultFromException@V_lambda_6cc4297820e8688b78384d292d23f7aa_@@@wil@@YAJ$$QEAV_lambda_6cc4297820e8688b78384d292d23f7aa_@@@Z @ 0x1800BAA2C (--$ResultFromException@V_lambda_6cc4297820e8688b78384d292d23f7aa_@@@wil@@YAJ$$QEAV_lambda_6cc429.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?push_back@?$vector@UDisplayResolutionEntry@@V?$allocator@UDisplayResolutionEntry@@@std@@@std@@QEAAXAEBUDisplayResolutionEntry@@@Z @ 0x1800CBEB0 (-push_back@-$vector@UDisplayResolutionEntry@@V-$allocator@UDisplayResolutionEntry@@@std@@@std@@Q.c)
 */

__int64 __fastcall lambda_6cc4297820e8688b78384d292d23f7aa_::operator()(__int64 *a1)
{
  __int64 result; // rax
  int v2; // ebx
  __int64 v4; // rsi
  __int64 v5; // rcx
  int v6; // edx
  int v7; // eax
  __int64 *v8; // rcx
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  int v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+24h] [rbp-24h]
  bool v13; // [rsp+28h] [rbp-20h]
  bool v14; // [rsp+29h] [rbp-1Fh]

  result = *a1;
  v2 = 0;
  if ( *(int *)(*a1 + 352) > 0 )
  {
    v4 = 0LL;
    do
    {
      v5 = *(_QWORD *)(*a1 + 344);
      v6 = *(_DWORD *)(v5 + v4 + 4);
      v11 = *(unsigned __int16 *)(v5 + v4 + 2);
      v7 = *(unsigned __int16 *)(v5 + v4);
      v8 = (__int64 *)a1[1];
      v12 = v7;
      v9 = *v8;
      v14 = (v6 & 4) != 0;
      v13 = (v6 & 2) != 0;
      std::vector<DisplayResolutionEntry>::push_back(v9, &v11);
      v10 = (_DWORD *)a1[2];
      if ( v11 == v10[2] - *v10 && v12 == v10[3] - v10[1] )
        **(_DWORD **)a1[3] = v2;
      result = *a1;
      ++v2;
      v4 += 20LL;
    }
    while ( v2 < *(_DWORD *)(*a1 + 352) );
  }
  return result;
}
