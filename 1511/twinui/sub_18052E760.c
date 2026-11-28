/*
 * XREFs of sub_18052E760 @ 0x18052E760
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011FF84 @ 0x18011FF84 (sub_18011FF84.c)
 *     sub_18052DA88 @ 0x18052DA88 (sub_18052DA88.c)
 */

__int64 __fastcall sub_18052E760(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int64 v2; // rcx
  int v3; // ebx
  unsigned __int64 v4; // rcx
  LPVOID *v5; // rsi
  char v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v2 = *(_QWORD *)(a1 + 24);
  v3 = 0;
  v7 = 0;
  if ( v2 > 1 )
  {
    v4 = v2 >> 1;
    v5 = (LPVOID *)(v1 + 16);
    *(_QWORD *)(v1 + 16) = 0LL;
    if ( is_mul_ok(v4, 8uLL) )
    {
      v3 = sub_18011FF84((IMalloc *)v4, (v4 * (unsigned __int128)8u) >> 64, 0LL, 8 * v4, (_QWORD *)(v1 + 16));
      if ( v3 >= 0 )
      {
        sub_18052DA88(v1, (__int64)&v7, 0LL, *(_QWORD *)(v1 + 8));
        CoTaskMemFree(*v5);
        *v5 = 0LL;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v3;
}
