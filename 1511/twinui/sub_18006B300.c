/*
 * XREFs of sub_18006B300 @ 0x18006B300
 * Callers:
 *     sub_18002BE10 @ 0x18002BE10 (sub_18002BE10.c)
 *     sub_1800656E0 @ 0x1800656E0 (sub_1800656E0.c)
 *     sub_180065ACC @ 0x180065ACC (sub_180065ACC.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18006B300(__int64 a1, _QWORD *a2)
{
  __int64 v3; // [rsp+8h] [rbp+8h]

  LODWORD(v3) = -*(_DWORD *)(a1 + 48);
  HIDWORD(v3) = -*(_DWORD *)(a1 + 52);
  *a2 = v3;
  return a2;
}
