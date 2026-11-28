/*
 * XREFs of sub_1804CFB10 @ 0x1804CFB10
 * Callers:
 *     sub_1804D0A18 @ 0x1804D0A18 (sub_1804D0A18.c)
 *     sub_1804D1A9C @ 0x1804D1A9C (sub_1804D1A9C.c)
 *     sub_1804D1E98 @ 0x1804D1E98 (sub_1804D1E98.c)
 *     sub_1804D251C @ 0x1804D251C (sub_1804D251C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804C2058 @ 0x1804C2058 (sub_1804C2058.c)
 */

__int64 __fastcall sub_1804CFB10(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = sub_180008184(a1 + 1);
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1804C2058(v3);
  }
  return result;
}
