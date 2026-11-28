/*
 * XREFs of sub_18012BB2C @ 0x18012BB2C
 * Callers:
 *     sub_18012B904 @ 0x18012B904 (sub_18012B904.c)
 * Callees:
 *     sub_18007B850 @ 0x18007B850 (sub_18007B850.c)
 *     sub_18012BA40 @ 0x18012BA40 (sub_18012BA40.c)
 *     sub_18012BD28 @ 0x18012BD28 (sub_18012BD28.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012BB2C(
        __int64 a1,
        unsigned int a2,
        __int64 *a3,
        volatile signed __int32 *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v10; // rax
  __int64 result; // rax

  *(_BYTE *)(a1 + 424) = 0;
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a5 + 80LL))(a5);
  sub_18012BD28(a1 + 456, v10);
  result = sub_18012BA40(a1, a2);
  if ( (int)result >= 0 )
    return sub_18007B850((_QWORD *)a1, a3, a4, a5, a6);
  return result;
}
