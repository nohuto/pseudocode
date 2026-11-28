/*
 * XREFs of sub_18004A068 @ 0x18004A068
 * Callers:
 *     sub_180049FE4 @ 0x180049FE4 (sub_180049FE4.c)
 *     sub_1804FD3F0 @ 0x1804FD3F0 (sub_1804FD3F0.c)
 * Callees:
 *     sub_180054E30 @ 0x180054E30 (sub_180054E30.c)
 */

__int64 __fastcall sub_18004A068(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_180054E30(v4 + 16);
  *a1 = a2;
  return result;
}
