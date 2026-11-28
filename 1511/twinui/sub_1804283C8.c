/*
 * XREFs of sub_1804283C8 @ 0x1804283C8
 * Callers:
 *     sub_180425C30 @ 0x180425C30 (sub_180425C30.c)
 *     sub_180426360 @ 0x180426360 (sub_180426360.c)
 *     sub_180426A90 @ 0x180426A90 (sub_180426A90.c)
 *     sub_180426BF0 @ 0x180426BF0 (sub_180426BF0.c)
 *     sub_180426DA0 @ 0x180426DA0 (sub_180426DA0.c)
 *     sub_18042714C @ 0x18042714C (sub_18042714C.c)
 *     sub_180427410 @ 0x180427410 (sub_180427410.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_1804283C8(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x16u && *(_DWORD *)(a1 + 3) == 1346449985 && *a1 >= (unsigned __int64)a1[5] + 22 )
    return a1;
  else
    return 0LL;
}
