/*
 * XREFs of sub_18024F0EC @ 0x18024F0EC
 * Callers:
 *     sub_18024FE70 @ 0x18024FE70 (sub_18024FE70.c)
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18024F6AC @ 0x18024F6AC (sub_18024F6AC.c)
 *     sub_180250394 @ 0x180250394 (sub_180250394.c)
 *     sub_180250430 @ 0x180250430 (sub_180250430.c)
 *     sub_1802505B8 @ 0x1802505B8 (sub_1802505B8.c)
 */

ULONG __fastcall sub_18024F0EC(const wchar_t **a1)
{
  __int64 v2; // rcx
  int v3; // r14d
  ULONG result; // eax

  if ( (qword_18075F640 & 0x10000) != 0 )
    sub_1800E847C((__int64)a1, &stru_18065AD00, a1[1]);
  v3 = sub_180250394(*a1);
  if ( v3 >= 0 )
  {
    v3 = sub_1802505B8(*a1, a1[5]);
    if ( v3 >= 0 )
    {
      v3 = sub_18024F6AC(a1[5]);
      sub_180250430(*a1);
      (*(void (__fastcall **)(_QWORD, const wchar_t *))(**((_QWORD **)*a1 + 6) + 232LL))(*((_QWORD *)*a1 + 6), a1[1]);
    }
  }
  result = qword_18075F640;
  if ( (qword_18075F640 & 0x10000) != 0 )
  {
    sub_180050F78(v2, &stru_180659ED0, a1[1], v3);
    result = qword_18075F640;
  }
  if ( (result & 0x8000) != 0 )
    return sub_1800E4BC4(RegHandle, &stru_180659410);
  return result;
}
