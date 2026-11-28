/*
 * XREFs of sub_180253474 @ 0x180253474
 * Callers:
 *     sub_180258AD0 @ 0x180258AD0 (sub_180258AD0.c)
 *     sub_1802595A8 @ 0x1802595A8 (sub_1802595A8.c)
 *     sub_180259738 @ 0x180259738 (sub_180259738.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

__int64 __fastcall sub_180253474(__int64 a1, wchar_t **a2)
{
  int v3; // ebx
  wchar_t *v4; // rcx
  wchar_t *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v3 = sub_1800C5F00(&v6, L"%llu", a1);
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
