/*
 * XREFs of sub_180316B34 @ 0x180316B34
 * Callers:
 *     sub_18030EF30 @ 0x18030EF30 (sub_18030EF30.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

__int64 __fastcall sub_180316B34(__int64 a1, int a2, tagPOINT *a3)
{
  tagPOINT v5; // rdi
  __int64 v6; // rax
  signed __int32 v7; // eax
  signed __int32 v8; // ecx
  tagPOINT v9; // rax
  tagPOINT v11; // [rsp+20h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+28h] [rbp-28h] BYREF
  int v13; // [rsp+30h] [rbp-20h] BYREF
  __int128 v14; // [rsp+38h] [rbp-18h] BYREF

  Point.x = 0;
  Point.y = 0;
  *a3 = 0LL;
  if ( (a2 & 0x80u) == 0 && a2 || !*(_QWORD *)(a1 + 408) )
  {
    if ( GetCursorPos(&Point) )
    {
      v9 = Point;
      v8 = 0;
LABEL_14:
      *a3 = v9;
      return (unsigned int)v8;
    }
    v8 = sub_1800B1F90();
    v9 = Point;
  }
  else
  {
    v5 = 0LL;
    v11 = 0LL;
    if ( sub_18030546C(a1) )
    {
      v13 = *(_DWORD *)(*(_QWORD *)(a1 + 400) + 8LL * *(_QWORD *)(a1 + 408) - 8);
      v6 = sub_18030546C(a1);
      v7 = sub_1802EE768(v6 + 216, (__int64)&v13, &v11);
      v5 = v11;
      v8 = v7;
    }
    else
    {
      v8 = -2147024882;
    }
    if ( v8 < 0 )
      return (unsigned int)v8;
    v14 = 0LL;
    v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))sub_180548668)(v5, &v14);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v11.x = v14 + (DWORD2(v14) - (int)v14) / 2;
    v11.y = DWORD1(v14) + (HIDWORD(v14) - DWORD1(v14)) / 2;
    v9 = v11;
  }
  if ( v8 >= 0 )
    goto LABEL_14;
  return (unsigned int)v8;
}
