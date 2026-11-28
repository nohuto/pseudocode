/*
 * XREFs of sub_18053225C @ 0x18053225C
 * Callers:
 *     sub_180531970 @ 0x180531970 (sub_180531970.c)
 *     sub_180532190 @ 0x180532190 (sub_180532190.c)
 *     sub_1805322B0 @ 0x1805322B0 (sub_1805322B0.c)
 *     sub_180532B38 @ 0x180532B38 (sub_180532B38.c)
 *     sub_180532CB8 @ 0x180532CB8 (sub_180532CB8.c)
 *     sub_1805334C0 @ 0x1805334C0 (sub_1805334C0.c)
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18053225C(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 140) == 6 && !*(_BYTE *)(a1 + 318) )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 64LL))(
             *(_QWORD *)(a1 + 128),
             0LL,
             0LL,
             0LL);
  return result;
}
