/*
 * XREFs of sub_18054099C @ 0x18054099C
 * Callers:
 *     sub_18053FFA8 @ 0x18053FFA8 (sub_18053FFA8.c)
 *     sub_180540864 @ 0x180540864 (sub_180540864.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_1801F1210 @ 0x1801F1210 (sub_1801F1210.c)
 *     sub_18020C420 @ 0x18020C420 (sub_18020C420.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18054099C(__int64 a1, __int128 *a2)
{
  PVOID v4; // rcx
  int v5; // esi
  IMalloc_vtbl *v6; // r8
  __int128 v7; // xmm0
  _DWORD *v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  _OWORD *v12; // [rsp+50h] [rbp+18h] BYREF

  v4 = RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_1801F1210(
      *((_QWORD *)RequestContext + 2),
      0xDu,
      (__int64)&stru_1806D6008,
      *((_DWORD *)a2 + 2),
      *(const wchar_t **)(a1 + 32));
  }
  v12 = 0LL;
  v5 = sub_18011FB90((__int64)v4, 64, 0x10uLL, &v12);
  if ( v5 < 0 )
  {
    v8 = v12;
  }
  else
  {
    v7 = *a2;
    v8 = v12;
    v5 = 0;
    *v12 = v7;
    v9 = *(_QWORD *)(a1 + 8);
    if ( v9 != *(_QWORD *)(a1 + 24) || (v5 = sub_18051ECDC(a1, v9 + 1, v6), v5 >= 0) )
    {
      v10 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
      if ( v10 )
        *v10 = v8;
    }
    if ( v5 >= 0 )
    {
      if ( v8[2] == 1 )
        ++*(_DWORD *)(a1 + 56);
      v8 = 0LL;
    }
  }
  sub_18020C420(v8);
  return (unsigned int)v5;
}
