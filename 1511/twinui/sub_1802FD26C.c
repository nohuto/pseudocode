/*
 * XREFs of sub_1802FD26C @ 0x1802FD26C
 * Callers:
 *     sub_1802EE02C @ 0x1802EE02C (sub_1802EE02C.c)
 *     sub_1802F71C4 @ 0x1802F71C4 (sub_1802F71C4.c)
 *     sub_1802FF3D0 @ 0x1802FF3D0 (sub_1802FF3D0.c)
 *     sub_1802FF478 @ 0x1802FF478 (sub_1802FF478.c)
 *     sub_180315840 @ 0x180315840 (sub_180315840.c)
 *     sub_18032EDD0 @ 0x18032EDD0 (sub_18032EDD0.c)
 *     sub_1803313DC @ 0x1803313DC (sub_1803313DC.c)
 *     sub_18035026C @ 0x18035026C (sub_18035026C.c)
 *     sub_180350494 @ 0x180350494 (sub_180350494.c)
 *     sub_18037F390 @ 0x18037F390 (sub_18037F390.c)
 *     sub_18037FF18 @ 0x18037FF18 (sub_18037FF18.c)
 *     sub_1805AFB10 @ 0x1805AFB10 (sub_1805AFB10.c)
 *     sub_1805B2A18 @ 0x1805B2A18 (sub_1805B2A18.c)
 *     sub_1805B90EC @ 0x1805B90EC (sub_1805B90EC.c)
 *     sub_1805C44C0 @ 0x1805C44C0 (sub_1805C44C0.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 */

__int64 __fastcall sub_1802FD26C(__int64 a1)
{
  unsigned int v1; // r8d
  _QWORD *v2; // r9
  unsigned __int64 v3; // rcx

  v1 = 0;
  v2 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v3 = *(unsigned int *)(a1 + 4);
    *v2 = 0LL;
    if ( is_mul_ok(v3, 0x10uLL) )
      return (unsigned int)sub_18011FB90(v3, 64, 16 * v3, v2);
    else
      return (unsigned int)-2147024362;
  }
  return v1;
}
