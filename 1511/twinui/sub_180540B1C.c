/*
 * XREFs of sub_180540B1C @ 0x180540B1C
 * Callers:
 *     sub_180540CA0 @ 0x180540CA0 (sub_180540CA0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1805419F4 @ 0x1805419F4 (sub_1805419F4.c)
 *     sub_18057E9F8 @ 0x18057E9F8 (sub_18057E9F8.c)
 */

__int64 __fastcall sub_180540B1C(unsigned int *a1, __int64 a2, wchar_t **a3, _DWORD *a4)
{
  DWORD v6; // ecx
  int v7; // ebx
  __int64 v8; // r8
  wchar_t *v9; // rax
  wchar_t *v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]

  *a3 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  *a4 = 2;
  sub_1800C57DC((__int64)&v11);
  v6 = *a1;
  v12 = -1LL;
  v13 = -1LL;
  v7 = sub_18057E9F8(v6);
  if ( v7 < 0 )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 5u )
    {
      sub_1805419F4(*((_QWORD *)RequestContext + 2), 41LL, v8, *a1);
    }
    v7 = sub_1800C5F00(&v11, L"%lu", *a1);
    if ( v7 >= 0 )
    {
      v9 = v11;
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      *a3 = v9;
    }
  }
  sub_1800C57DC((__int64)&v11);
  return (unsigned int)v7;
}
