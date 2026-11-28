/*
 * XREFs of sub_180219CC8 @ 0x180219CC8
 * Callers:
 *     sub_18021CD74 @ 0x18021CD74 (sub_18021CD74.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180219CC8(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  const WCHAR *v4; // r8
  unsigned __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 376);
  result = 2147943568LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v2 + 32LL))(*(_QWORD *)(a1 + 376), a2);
  v4 = *(const WCHAR **)(a1 + 416);
  if ( v4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    return sub_1800B2050(a1, 0LL, v4, v5, v6, a2);
  }
  return result;
}
