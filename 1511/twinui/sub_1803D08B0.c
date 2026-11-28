/*
 * XREFs of sub_1803D08B0 @ 0x1803D08B0
 * Callers:
 *     sub_1803D08F0 @ 0x1803D08F0 (sub_1803D08F0.c)
 *     sub_1803D10B0 @ 0x1803D10B0 (sub_1803D10B0.c)
 *     sub_1803D128C @ 0x1803D128C (sub_1803D128C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1803D0700 @ 0x1803D0700 (sub_1803D0700.c)
 */

__int64 __fastcall sub_1803D08B0(__int64 a1)
{
  unsigned int v2; // edi

  v2 = sub_1803D0700(a1);
  if ( *(_QWORD *)(a1 + 104) )
    sub_180008184((__int64 *)(a1 + 104));
  return v2;
}
