/*
 * XREFs of sub_180573000 @ 0x180573000
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 */

__int64 __fastcall sub_180573000(__int64 a1, char a2)
{
  sub_1800E4E50((void **)(a1 + 40));
  sub_1800CA7D0((__int64 *)(a1 + 32));
  sub_180008184((__int64 *)(a1 + 24));
  sub_18005A290((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
