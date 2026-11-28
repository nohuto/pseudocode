/*
 * XREFs of sub_1C003DDEC @ 0x1C003DDEC
 * Callers:
 *     sub_1C000C510 @ 0x1C000C510 (sub_1C000C510.c)
 *     sub_1C000CBE0 @ 0x1C000CBE0 (sub_1C000CBE0.c)
 *     sub_1C000D7C0 @ 0x1C000D7C0 (sub_1C000D7C0.c)
 *     sub_1C000DD70 @ 0x1C000DD70 (sub_1C000DD70.c)
 *     sub_1C000E530 @ 0x1C000E530 (sub_1C000E530.c)
 *     sub_1C00102F0 @ 0x1C00102F0 (sub_1C00102F0.c)
 *     sub_1C00115A0 @ 0x1C00115A0 (sub_1C00115A0.c)
 *     sub_1C00125A0 @ 0x1C00125A0 (sub_1C00125A0.c)
 *     sub_1C0015760 @ 0x1C0015760 (sub_1C0015760.c)
 *     sub_1C00178B0 @ 0x1C00178B0 (sub_1C00178B0.c)
 *     sub_1C00189A0 @ 0x1C00189A0 (sub_1C00189A0.c)
 *     sub_1C001E870 @ 0x1C001E870 (sub_1C001E870.c)
 *     sub_1C003392C @ 0x1C003392C (sub_1C003392C.c)
 *     sub_1C00341D0 @ 0x1C00341D0 (sub_1C00341D0.c)
 *     sub_1C00406D0 @ 0x1C00406D0 (sub_1C00406D0.c)
 * Callees:
 *     <none>
 */

LARGE_INTEGER sub_1C003DDEC()
{
  LARGE_INTEGER result; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  result = KeQueryPerformanceCounter(&PerformanceFrequency);
  if ( PerformanceFrequency.QuadPart )
    return (LARGE_INTEGER)(((1000000 * HIDWORD(result.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                         + (((1000000 * HIDWORD(result.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                          + 1000000LL * result.LowPart)
                         / PerformanceFrequency.QuadPart);
  return result;
}
