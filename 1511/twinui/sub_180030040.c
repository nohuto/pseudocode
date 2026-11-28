/*
 * XREFs of sub_180030040 @ 0x180030040
 * Callers:
 *     sub_18002C664 @ 0x18002C664 (sub_18002C664.c)
 *     sub_180030040 @ 0x180030040 (sub_180030040.c)
 * Callees:
 *     sub_180030040 @ 0x180030040 (sub_180030040.c)
 *     sub_180030360 @ 0x180030360 (sub_180030360.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180030040(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(_QWORD, __int64); // rsi
  _QWORD *i; // [rsp+30h] [rbp+8h]

  v2 = *(_QWORD **)(a1 + 8);
  result = (__int64)&v2[*(_QWORD *)(a1 + 16)];
  for ( i = (_QWORD *)result; v2 != i; ++v2 )
  {
    v5 = *v2;
    v6 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 480LL);
    if ( v6 == sub_180030040 )
    {
      result = sub_180030040(v5, a2);
    }
    else if ( v6 == sub_180030360 )
    {
      result = sub_180030360(v5, a2);
    }
    else
    {
      result = v6(*v2, a2);
    }
  }
  return result;
}
