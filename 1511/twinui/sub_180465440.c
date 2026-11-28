/*
 * XREFs of sub_180465440 @ 0x180465440
 * Callers:
 *     sub_180465480 @ 0x180465480 (sub_180465480.c)
 *     sub_180466A80 @ 0x180466A80 (sub_180466A80.c)
 *     sub_1804673B0 @ 0x1804673B0 (sub_1804673B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804652A0 @ 0x1804652A0 (sub_1804652A0.c)
 */

__int64 __fastcall sub_180465440(__int64 a1)
{
  unsigned int v2; // edi

  v2 = sub_1804652A0(a1);
  if ( *(_QWORD *)(a1 + 104) )
    sub_180008184((__int64 *)(a1 + 104));
  return v2;
}
