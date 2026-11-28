/*
 * XREFs of sub_180021ACC @ 0x180021ACC
 * Callers:
 *     sub_180021A0C @ 0x180021A0C (sub_180021A0C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180021ACC(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  sub_1800C57DC(&v8);
  v9 = -1LL;
  v10 = -1LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, &v8);
  if ( v6 >= 0 )
    v6 = SHELL32_909(v8, a2, a3);
  sub_1800C57DC(&v8);
  return (unsigned int)v6;
}
