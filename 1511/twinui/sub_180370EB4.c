/*
 * XREFs of sub_180370EB4 @ 0x180370EB4
 * Callers:
 *     sub_18036AA60 @ 0x18036AA60 (sub_18036AA60.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036ED58 @ 0x18036ED58 (sub_18036ED58.c)
 *     sub_180370F70 @ 0x180370F70 (sub_180370F70.c)
 *     sub_1803717C0 @ 0x1803717C0 (sub_1803717C0.c)
 *     sub_180371A0C @ 0x180371A0C (sub_180371A0C.c)
 */

__int64 __fastcall sub_180370EB4(const wchar_t **a1)
{
  const wchar_t *v2; // rbx
  int v3; // eax
  int v4; // ebx

  v2 = a1[9];
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C((__int64)a1, &stru_18065BCE0, a1[9]);
  v3 = sub_180370F70(a1, v2, 1LL, a1 + 10);
  v4 = v3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180659610, v3);
  if ( v4 < 0
    || (v4 = sub_180371A0C(a1, 0LL, 0LL), v4 < 0)
    || (v4 = (*((__int64 (__fastcall **)(const wchar_t **))*a1 + 24))(a1), v4 < 0)
    || (v4 = sub_1803717C0(a1), v4 < 0) )
  {
    sub_18036ED58((__int64)a1);
  }
  return (unsigned int)v4;
}
