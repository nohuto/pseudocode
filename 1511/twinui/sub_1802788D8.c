/*
 * XREFs of sub_1802788D8 @ 0x1802788D8
 * Callers:
 *     sub_1802760AC @ 0x1802760AC (sub_1802760AC.c)
 * Callees:
 *     sub_18007B850 @ 0x18007B850 (sub_18007B850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180279E40 @ 0x180279E40 (sub_180279E40.c)
 */

__int64 __fastcall sub_1802788D8(
        _QWORD *a1,
        unsigned __int64 *a2,
        _DWORD *a3,
        __int64 a4,
        volatile signed __int32 *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  __int64 result; // rax
  __int64 v12[7]; // [rsp+30h] [rbp-38h] BYREF

  a1[72] = a4;
  if ( a2 )
    v9 = *a2;
  else
    v9 = __PAIR64__(a3[3] - a3[1], a3[2] - *a3);
  v12[0] = v9;
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a6 + 80LL))(a6);
  result = sub_180279E40(a1, v10, v12, a3);
  if ( (int)result >= 0 )
    return sub_18007B850(a1, v12, a5, a6, a7);
  return result;
}
