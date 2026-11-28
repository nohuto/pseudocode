/*
 * XREFs of sub_180399D78 @ 0x180399D78
 * Callers:
 *     sub_180399DFC @ 0x180399DFC (sub_180399DFC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_180340640 @ 0x180340640 (sub_180340640.c)
 *     sub_180399BAC @ 0x180399BAC (sub_180399BAC.c)
 */

__int64 __fastcall sub_180399D78(__int64 a1)
{
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = sub_18030A118(*(_QWORD *)(a1 + 40));
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 184LL))(v2);
  v4 = result;
  if ( result )
  {
    sub_180399BAC(a1, &v6);
    v5 = 0LL;
    sub_180340640(&v5, v4, v6);
    return sub_1801F49F0(&v5);
  }
  return result;
}
