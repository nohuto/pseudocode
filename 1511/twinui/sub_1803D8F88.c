/*
 * XREFs of sub_1803D8F88 @ 0x1803D8F88
 * Callers:
 *     sub_1803D8E90 @ 0x1803D8E90 (sub_1803D8E90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1803D6974 @ 0x1803D6974 (sub_1803D6974.c)
 *     sub_1803D69E4 @ 0x1803D69E4 (sub_1803D69E4.c)
 */

__int64 __fastcall sub_1803D8F88(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v5; // r8

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    sub_1803D6974(a2, a1, v2, a1, 0);
    sub_1803D69E4(a2, a1, 2);
    ++*(_DWORD *)(a1 + 32);
  }
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 )
  {
    sub_1803D6974(a2, a1, v5, a1, 1u);
    sub_1803D69E4(a2, a1, 1);
    ++*(_DWORD *)(a1 + 32);
    *(_BYTE *)(a1 + 48) = 1;
  }
  sub_180008184((__int64 *)(a1 + 16));
  return sub_180008184((__int64 *)(a1 + 24));
}
