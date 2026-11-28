/*
 * XREFs of sub_180256C28 @ 0x180256C28
 * Callers:
 *     sub_180256264 @ 0x180256264 (sub_180256264.c)
 *     sub_180257420 @ 0x180257420 (sub_180257420.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

__int64 __fastcall sub_180256C28(__int64 a1, unsigned int a2, unsigned int a3, wchar_t **a4)
{
  int v5; // ebx
  wchar_t *v6; // rcx
  wchar_t *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  *a4 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v5 = sub_1800C5F00(&v8, L"%d,%d", a2, a3);
  if ( v5 >= 0 )
  {
    v6 = v8;
    v8 = 0LL;
    v10 = 0LL;
    v9 = 0LL;
    *a4 = v6;
  }
  sub_1800C57DC((__int64)&v8);
  return (unsigned int)v5;
}
