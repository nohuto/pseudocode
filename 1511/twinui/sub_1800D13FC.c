/*
 * XREFs of sub_1800D13FC @ 0x1800D13FC
 * Callers:
 *     sub_1800ADBA0 @ 0x1800ADBA0 (sub_1800ADBA0.c)
 *     sub_1800B5FB8 @ 0x1800B5FB8 (sub_1800B5FB8.c)
 *     sub_1800D136C @ 0x1800D136C (sub_1800D136C.c)
 *     sub_180143418 @ 0x180143418 (sub_180143418.c)
 *     sub_1803C3148 @ 0x1803C3148 (sub_1803C3148.c)
 *     sub_1803C4D50 @ 0x1803C4D50 (sub_1803C4D50.c)
 * Callees:
 *     sub_180097080 @ 0x180097080 (sub_180097080.c)
 */

__int64 __fastcall sub_1800D13FC(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180097080(v1);
  }
  return result;
}
