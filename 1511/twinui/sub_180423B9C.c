/*
 * XREFs of sub_180423B9C @ 0x180423B9C
 * Callers:
 *     sub_180422E54 @ 0x180422E54 (sub_180422E54.c)
 *     sub_18042929C @ 0x18042929C (sub_18042929C.c)
 * Callees:
 *     sub_180424C20 @ 0x180424C20 (sub_180424C20.c)
 */

__int64 __fastcall sub_180423B9C(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_180424C20(v4);
  *a1 = a2;
  return result;
}
