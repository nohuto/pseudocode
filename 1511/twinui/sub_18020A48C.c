/*
 * XREFs of sub_18020A48C @ 0x18020A48C
 * Callers:
 *     sub_18020CB4A @ 0x18020CB4A (sub_18020CB4A.c)
 *     sub_18020D72E @ 0x18020D72E (sub_18020D72E.c)
 *     sub_18020E1B8 @ 0x18020E1B8 (sub_18020E1B8.c)
 *     sub_1802C1ADA @ 0x1802C1ADA (sub_1802C1ADA.c)
 *     sub_1802C222E @ 0x1802C222E (sub_1802C222E.c)
 *     sub_1802C2CA8 @ 0x1802C2CA8 (sub_1802C2CA8.c)
 *     sub_180416712 @ 0x180416712 (sub_180416712.c)
 *     sub_1804167E2 @ 0x1804167E2 (sub_1804167E2.c)
 *     sub_18041690A @ 0x18041690A (sub_18041690A.c)
 *     sub_1804169D1 @ 0x1804169D1 (sub_1804169D1.c)
 *     sub_1804187BB @ 0x1804187BB (sub_1804187BB.c)
 *     sub_18041897B @ 0x18041897B (sub_18041897B.c)
 *     sub_180418C9E @ 0x180418C9E (sub_180418C9E.c)
 *     sub_180418E77 @ 0x180418E77 (sub_180418E77.c)
 *     sub_18041A6C4 @ 0x18041A6C4 (sub_18041A6C4.c)
 *     sub_18041A844 @ 0x18041A844 (sub_18041A844.c)
 *     sub_18041AA38 @ 0x18041AA38 (sub_18041AA38.c)
 *     sub_18041ABD3 @ 0x18041ABD3 (sub_18041ABD3.c)
 *     sub_18047C5A7 @ 0x18047C5A7 (sub_18047C5A7.c)
 *     sub_18047D303 @ 0x18047D303 (sub_18047D303.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18020A48C(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    if ( *(_DWORD *)v2 == 1 )
      --*(_DWORD *)(v2 + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v2 + 8));
    *a1 = 0LL;
  }
}
