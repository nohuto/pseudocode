/*
 * XREFs of sub_1802829A0 @ 0x1802829A0
 * Callers:
 *     sub_180282FB8 @ 0x180282FB8 (sub_180282FB8.c)
 * Callees:
 *     sub_180039B08 @ 0x180039B08 (sub_180039B08.c)
 *     sub_180050D80 @ 0x180050D80 (sub_180050D80.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_1802829A0(__int64 a1, HDC a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  int result; // eax
  __int64 v7; // rax
  int v8; // edx
  COLORREF color; // r9d
  int v10; // r8d
  unsigned __int16 v11; // ax
  RECT rcSrc; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  GetClientRect(*(HWND *)(a1 + 40), &Rect);
  v4 = sub_180140BA4(4u) & 0xFFFFFF;
  result = sub_180050D80(a2, &Rect, v5, v4);
  if ( *(_QWORD *)(a1 + 56) )
  {
    v7 = sub_180140BA4(0x150u);
    v8 = (unsigned __int64)(21990232560LL * *(_DWORD *)(a1 + 64)) >> 32;
    rcSrc = Rect;
    color = v7 & 0xFFFFFF;
    v10 = ((unsigned int)v8 >> 31) + (v8 >> 5);
    rcSrc.top = (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 12))
               - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 4))
               - v10)
              / 2;
    rcSrc.bottom = v10 + rcSrc.top;
    v11 = -6289;
    if ( (unsigned int)(*(_DWORD *)(a1 + 32) - 2) > 1 )
      v11 = -6268;
    return (unsigned int)sub_180039B08(a2, *(HGDIOBJ *)(a1 + 56), v11, v4, color, &rcSrc);
  }
  return result;
}
