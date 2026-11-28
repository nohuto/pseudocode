/*
 * XREFs of sub_18007D060 @ 0x18007D060
 * Callers:
 *     sub_180079BC0 @ 0x180079BC0 (sub_180079BC0.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18007D060(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rsi
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+24h] [rbp-44h]
  __int64 v8; // [rsp+2Ch] [rbp-3Ch]
  __int64 v9; // [rsp+34h] [rbp-34h]
  __int64 v10; // [rsp+3Ch] [rbp-2Ch]
  int v11; // [rsp+44h] [rbp-24h]

  result = *a2;
  if ( !*a2 )
    result = a2[1];
  if ( result )
    *(_OWORD *)(a1 + 128) = *(_OWORD *)a2;
  if ( ++*(_DWORD *)(a1 + 116) == 1 )
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( v4 )
    {
      if ( *(_QWORD *)(a1 + 24) )
      {
        v7 = 0LL;
        v8 = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        v11 = 0;
        v6 = 0;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 40LL))(v4, &v6);
        *(double *)(a1 + 120) = (double)SHIDWORD(v10) / (double)SHIDWORD(v9);
        return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 24) + 72LL))(
                 *(_QWORD *)(a1 + 24),
                 v5,
                 0LL);
      }
    }
  }
  return result;
}
