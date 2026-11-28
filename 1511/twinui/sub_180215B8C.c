/*
 * XREFs of sub_180215B8C @ 0x180215B8C
 * Callers:
 *     sub_180215F2C @ 0x180215F2C (sub_180215F2C.c)
 *     sub_1803D191C @ 0x1803D191C (sub_1803D191C.c)
 *     sub_180502B54 @ 0x180502B54 (sub_180502B54.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180215A68 @ 0x180215A68 (sub_180215A68.c)
 */

__int64 __fastcall sub_180215B8C(__int64 *a1, _QWORD *a2, unsigned int *a3)
{
  sub_1800CE624(a1);
  return sub_180215A68(a1, a2, a3);
}
