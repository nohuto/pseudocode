/*
 * XREFs of sub_1801FC9D0 @ 0x1801FC9D0
 * Callers:
 *     sub_1801FCBB0 @ 0x1801FCBB0 (sub_1801FCBB0.c)
 *     sub_1801FF250 @ 0x1801FF250 (sub_1801FF250.c)
 *     sub_180200134 @ 0x180200134 (sub_180200134.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801FC7A0 @ 0x1801FC7A0 (sub_1801FC7A0.c)
 */

__int64 __fastcall sub_1801FC9D0(__int64 a1)
{
  unsigned int v2; // edi

  v2 = sub_1801FC7A0(a1);
  if ( *(_QWORD *)(a1 + 104) )
    sub_180008184((__int64 *)(a1 + 104));
  return v2;
}
