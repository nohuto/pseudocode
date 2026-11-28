/*
 * XREFs of sub_1805396B4 @ 0x1805396B4
 * Callers:
 *     sub_1802AD1D0 @ 0x1802AD1D0 (sub_1802AD1D0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805396B4(__int64 a1, wchar_t **a2)
{
  int v3; // ebx
  wchar_t *v4; // rcx
  wchar_t *v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  *a2 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v3 = sub_1800C5F00(&v6, L"%s%s", L"UIF:", a1, -2LL);
  if ( v3 >= 0 )
  {
    v4 = v6;
    v6 = 0LL;
    v8 = 0LL;
    v7 = 0LL;
    *a2 = v4;
  }
  sub_1800C57DC((__int64)&v6);
  return (unsigned int)v3;
}
