/*
 * XREFs of sub_18032DA74 @ 0x18032DA74
 * Callers:
 *     sub_18030AA64 @ 0x18030AA64 (sub_18030AA64.c)
 * Callees:
 *     sub_180333D50 @ 0x180333D50 (sub_180333D50.c)
 */

__int64 __fastcall sub_18032DA74(_BYTE ****a1, __int64 a2, _QWORD *a3)
{
  LOBYTE(a2) = ****a1;
  sub_180333D50(*a3, a2);
  return 1LL;
}
