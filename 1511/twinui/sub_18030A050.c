/*
 * XREFs of sub_18030A050 @ 0x18030A050
 * Callers:
 *     sub_18030A438 @ 0x18030A438 (sub_18030A438.c)
 *     sub_180315090 @ 0x180315090 (sub_180315090.c)
 *     sub_180316C5C @ 0x180316C5C (sub_180316C5C.c)
 *     sub_1803193D0 @ 0x1803193D0 (sub_1803193D0.c)
 *     sub_18031D530 @ 0x18031D530 (sub_18031D530.c)
 *     sub_1805A534C @ 0x1805A534C (sub_1805A534C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18030A050(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a1 + 200LL))(a1, &qword_1806B8100, &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
