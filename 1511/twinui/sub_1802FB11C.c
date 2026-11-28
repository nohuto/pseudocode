/*
 * XREFs of sub_1802FB11C @ 0x1802FB11C
 * Callers:
 *     sub_1802FB050 @ 0x1802FB050 (sub_1802FB050.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FB11C(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // esi
  int v6; // ebx
  _WORD *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v3 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  sub_1800C57DC((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _WORD **))(*(_QWORD *)a2 + 24LL))(a2, &v8);
  if ( v6 >= 0 )
  {
    LOBYTE(v3) = *v8 != 0;
    *a3 = v3;
  }
  sub_1800C57DC((__int64)&v8);
  return (unsigned int)v6;
}
