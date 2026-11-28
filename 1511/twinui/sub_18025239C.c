/*
 * XREFs of sub_18025239C @ 0x18025239C
 * Callers:
 *     sub_180251A04 @ 0x180251A04 (sub_180251A04.c)
 *     sub_180544458 @ 0x180544458 (sub_180544458.c)
 *     sub_180546F3C @ 0x180546F3C (sub_180546F3C.c)
 *     sub_18055E9FC @ 0x18055E9FC (sub_18055E9FC.c)
 *     sub_18058DD98 @ 0x18058DD98 (sub_18058DD98.c)
 *     sub_180598460 @ 0x180598460 (sub_180598460.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18025239C(const BYTE *a1, UINT a2, IStream **a3)
{
  IStream *v4; // rax

  v4 = SHCreateMemStream(a1, a2);
  *a3 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
