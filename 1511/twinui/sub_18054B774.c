/*
 * XREFs of sub_18054B774 @ 0x18054B774
 * Callers:
 *     sub_180391110 @ 0x180391110 (sub_180391110.c)
 *     sub_1804374B4 @ 0x1804374B4 (sub_1804374B4.c)
 *     sub_18045CD54 @ 0x18045CD54 (sub_18045CD54.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054B774(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v6; // r15
  __int64 result; // rax
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = a2;
  v6 = a6;
  *a6 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD, __int64 *, _QWORD))(*(_QWORD *)a1 + 24LL))(
             a1,
             0LL,
             a3,
             a4,
             0LL,
             &v8,
             0LL);
  if ( (int)result >= 0 )
    *v6 = v8;
  return result;
}
