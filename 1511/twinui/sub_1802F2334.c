/*
 * XREFs of sub_1802F2334 @ 0x1802F2334
 * Callers:
 *     sub_1802F1BF4 @ 0x1802F1BF4 (sub_1802F1BF4.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054BB28 @ 0x18054BB28 (sub_18054BB28.c)
 *     sub_18054D7E8 @ 0x18054D7E8 (sub_18054D7E8.c)
 */

__int64 __fastcall sub_1802F2334(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  if ( a3 == 8 )
  {
    *(_DWORD *)(a2 + 28) = 1;
    *(_DWORD *)(a2 + 24) = 0;
    v7 = 0LL;
    sub_1800CA7D0(&v7);
    if ( (*(int (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
           a1,
           8LL,
           &stru_1805F6738,
           &v7) >= 0
      && (int)sub_18054D7E8(v7, &xmmword_18063C7A0, v6) >= 0 )
    {
      *(_QWORD *)(a2 + 16) = v6[0];
    }
    return sub_1800CA7D0(&v7);
  }
  else
  {
    result = sub_18054BB28(a1);
    *(_DWORD *)(a2 + 28) = result == 0;
    *(_DWORD *)(a2 + 24) = result != 0;
  }
  return result;
}
