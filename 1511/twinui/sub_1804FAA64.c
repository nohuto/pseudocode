/*
 * XREFs of sub_1804FAA64 @ 0x1804FAA64
 * Callers:
 *     sub_1804FAACC @ 0x1804FAACC (sub_1804FAACC.c)
 * Callees:
 *     sub_1804FAF28 @ 0x1804FAF28 (sub_1804FAF28.c)
 */

char __fastcall sub_1804FAA64(__int64 a1, __int64 a2)
{
  char v2; // bl
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  pvarg.vt = 11;
  pvarg.iVal = 0;
  v2 = sub_1804FAF28(a1, a2, &pvarg);
  VariantClear(&pvarg);
  return v2;
}
