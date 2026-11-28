/*
 * XREFs of sub_18010F670 @ 0x18010F670
 * Callers:
 *     sub_180013440 @ 0x180013440 (sub_180013440.c)
 *     sub_180049204 @ 0x180049204 (sub_180049204.c)
 *     sub_18010F2D0 @ 0x18010F2D0 (sub_18010F2D0.c)
 *     sub_18013C724 @ 0x18013C724 (sub_18013C724.c)
 *     sub_180170950 @ 0x180170950 (sub_180170950.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010F670(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v4; // esi
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // r9

  v4 = 0;
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid)
    || sub_180095C50(v5, &stru_18060B968)
    || (a1 += 8LL, *v7 == -787731328) && v7[1] == 1172901094 && v7[2] == 2150829 && v7[3] == 74392787
    || *v7 == -1425220971 && v7[1] == 1216531158 && v7[2] == 696043432 && v7[3] == -1741982459 )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v4;
}
