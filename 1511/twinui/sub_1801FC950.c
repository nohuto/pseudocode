/*
 * XREFs of sub_1801FC950 @ 0x1801FC950
 * Callers:
 *     sub_1801FCA10 @ 0x1801FCA10 (sub_1801FCA10.c)
 *     sub_1801FF290 @ 0x1801FF290 (sub_1801FF290.c)
 *     sub_180200054 @ 0x180200054 (sub_180200054.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801FC440 @ 0x1801FC440 (sub_1801FC440.c)
 */

__int64 __fastcall sub_1801FC950(__int64 a1)
{
  unsigned int v2; // edi

  v2 = sub_1801FC440(a1);
  if ( *(_QWORD *)(a1 + 104) )
    sub_180008184((__int64 *)(a1 + 104));
  return v2;
}
