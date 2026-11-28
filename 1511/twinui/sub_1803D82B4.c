/*
 * XREFs of sub_1803D82B4 @ 0x1803D82B4
 * Callers:
 *     sub_1803D3D44 @ 0x1803D3D44 (sub_1803D3D44.c)
 *     sub_1803D57B8 @ 0x1803D57B8 (sub_1803D57B8.c)
 *     sub_1803D5C68 @ 0x1803D5C68 (sub_1803D5C68.c)
 *     sub_1803D5CD0 @ 0x1803D5CD0 (sub_1803D5CD0.c)
 *     sub_1803D6B7C @ 0x1803D6B7C (sub_1803D6B7C.c)
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 * Callees:
 *     sub_1803D8C90 @ 0x1803D8C90 (sub_1803D8C90.c)
 */

__int64 __fastcall sub_1803D82B4(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1803D8C90(v1);
  }
  return result;
}
