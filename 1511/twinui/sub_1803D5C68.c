/*
 * XREFs of sub_1803D5C68 @ 0x1803D5C68
 * Callers:
 *     sub_1803D5DC8 @ 0x1803D5DC8 (sub_1803D5DC8.c)
 *     unknown_libname_344 @ 0x1803DDE94 (unknown_libname_344.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_1803D82B4 @ 0x1803D82B4 (sub_1803D82B4.c)
 *     sub_1803DAA18 @ 0x1803DAA18 (sub_1803DAA18.c)
 */

__int64 __fastcall sub_1803D5C68(__int64 *a1)
{
  LPVOID v2; // rax
  __int64 v3; // rcx
  volatile signed __int32 *v4; // rcx

  v2 = sub_1800CB590();
  if ( sub_1800C8618((__int64)v2) )
  {
    sub_1800CB590();
    sub_1803DAA18(v3, L"ViewInfo destructor");
  }
  v4 = (volatile signed __int32 *)a1[9];
  if ( v4 )
    sub_18011F294(v4);
  sub_1803D82B4(a1 + 7);
  sub_180008184(a1 + 6);
  sub_180008184(a1 + 1);
  return sub_1800CA7D0(a1);
}
