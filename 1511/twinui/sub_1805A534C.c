/*
 * XREFs of sub_1805A534C @ 0x1805A534C
 * Callers:
 *     sub_1805A4CE4 @ 0x1805A4CE4 (sub_1805A4CE4.c)
 *     sub_1805A4DA0 @ 0x1805A4DA0 (sub_1805A4DA0.c)
 *     sub_1805A5060 @ 0x1805A5060 (sub_1805A5060.c)
 *     sub_1805A51B0 @ 0x1805A51B0 (sub_1805A51B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A050 @ 0x18030A050 (sub_18030A050.c)
 */

__int64 (__fastcall ***__fastcall sub_1805A534C(__int64 a1, char a2))(_QWORD, __int64)
{
  __int64 (__fastcall ***result)(_QWORD, __int64); // rax
  __int64 v4; // rdx

  result = (__int64 (__fastcall ***)(_QWORD, __int64))sub_18030A050(*(_QWORD *)(a1 + 168));
  if ( result )
  {
    LOBYTE(v4) = a2;
    return (__int64 (__fastcall ***)(_QWORD, __int64))(**result)(result, v4);
  }
  return result;
}
