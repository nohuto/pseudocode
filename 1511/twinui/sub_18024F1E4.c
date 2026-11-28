/*
 * XREFs of sub_18024F1E4 @ 0x18024F1E4
 * Callers:
 *     sub_18024FE80 @ 0x18024FE80 (sub_18024FE80.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18024F6AC @ 0x18024F6AC (sub_18024F6AC.c)
 *     sub_180250394 @ 0x180250394 (sub_180250394.c)
 *     sub_1802503D0 @ 0x1802503D0 (sub_1802503D0.c)
 *     sub_180250558 @ 0x180250558 (sub_180250558.c)
 */

signed __int32 __fastcall sub_18024F1E4(_QWORD *a1)
{
  signed __int32 result; // eax
  int v3; // esi

  if ( (qword_18075F640 & 0x10000) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A4A0);
  result = sub_180250394(*a1);
  v3 = result;
  if ( result >= 0 )
  {
    result = sub_180250558(*a1, a1[1]);
    v3 = result;
    if ( result >= 0 )
    {
      v3 = sub_18024F6AC(a1[1]);
      sub_1802503D0(*a1);
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*a1 + 48LL) + 232LL))(
                 *(_QWORD *)(*a1 + 48LL),
                 0LL);
    }
  }
  if ( (qword_18075F640 & 0x10000) != 0 )
    return sub_1800E4BD8(RegHandle, &stru_18065A200, v3);
  return result;
}
