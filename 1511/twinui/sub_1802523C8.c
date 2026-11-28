/*
 * XREFs of sub_1802523C8 @ 0x1802523C8
 * Callers:
 *     sub_18025301C @ 0x18025301C (sub_18025301C.c)
 *     sub_180386924 @ 0x180386924 (sub_180386924.c)
 *     sub_1803871A8 @ 0x1803871A8 (sub_1803871A8.c)
 *     sub_18051C844 @ 0x18051C844 (sub_18051C844.c)
 *     sub_180556A84 @ 0x180556A84 (sub_180556A84.c)
 *     sub_1805A0790 @ 0x1805A0790 (sub_1805A0790.c)
 * Callees:
 *     sub_180252404 @ 0x180252404 (sub_180252404.c)
 */

__int64 __fastcall sub_1802523C8(__int64 a1, __int128 *a2, __int64 a3, _BYTE *a4)
{
  __int128 v4; // xmm0
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  v4 = *a2;
  v8 = *((_DWORD *)a2 + 4);
  v7 = v4;
  result = sub_180252404(a1, &v7, a4);
  if ( (_DWORD)result == -2147023728 )
  {
    result = 0LL;
    *a4 = 0;
  }
  return result;
}
