/*
 * XREFs of sub_180539908 @ 0x180539908
 * Callers:
 *     sub_1802AD150 @ 0x1802AD150 (sub_1802AD150.c)
 *     sub_1802AF998 @ 0x1802AF998 (sub_1802AF998.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_180539744 @ 0x180539744 (sub_180539744.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180539908(__int64 a1, wchar_t **a2)
{
  int v4; // ebx
  wchar_t *v5; // rax
  wchar_t *v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+38h] [rbp-10h]
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = sub_180539744(a1, &v10);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v4 = sub_1800C5F00(&v7, L"%s\\Capture%03u.png", a1, v10 + 1, -2LL);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      v9 = 0LL;
      v8 = 0LL;
      *a2 = v5;
    }
    sub_1800C57DC((__int64)&v7);
  }
  return (unsigned int)v4;
}
