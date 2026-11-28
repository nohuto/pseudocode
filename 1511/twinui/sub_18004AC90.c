/*
 * XREFs of sub_18004AC90 @ 0x18004AC90
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_1805048B0 @ 0x1805048B0 (sub_1805048B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004AC90(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &off_180600B08;
  *(_QWORD *)(a1 + 8) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  result = a1;
  *(_BYTE *)(a1 + 16) = 0;
  return result;
}
