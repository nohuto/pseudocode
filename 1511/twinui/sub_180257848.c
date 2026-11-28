/*
 * XREFs of sub_180257848 @ 0x180257848
 * Callers:
 *     sub_180259100 @ 0x180259100 (sub_180259100.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

__int64 __fastcall sub_180257848(unsigned int a1, wchar_t **a2)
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
  v3 = sub_1800C5F00(&v6, L"?error=%d", a1);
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
