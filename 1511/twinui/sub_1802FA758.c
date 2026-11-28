/*
 * XREFs of sub_1802FA758 @ 0x1802FA758
 * Callers:
 *     sub_1802FA318 @ 0x1802FA318 (sub_1802FA318.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FA758(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  unsigned __int64 i; // r8
  __int64 v4; // rdx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+38h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 72);
  v2 = 0LL;
  pv = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v1 + 56LL))(v1, &pv) >= 0 )
  {
    for ( i = 0LL; i < v7; v2 += *(_QWORD *)(v4 + 8) )
      v4 = *((_QWORD *)pv + i++);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return v2;
}
