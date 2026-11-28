/*
 * XREFs of sub_180256CA0 @ 0x180256CA0
 * Callers:
 *     sub_180257338 @ 0x180257338 (sub_180257338.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 */

__int64 __fastcall sub_180256CA0(__int64 a1, const wchar_t *a2, _QWORD *a3, _QWORD *a4)
{
  int v7; // ebx
  wchar_t *v8; // r15
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rbx
  wchar_t *v12; // r14
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h]
  __int64 v16; // [rsp+30h] [rbp-20h]
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h]
  __int64 v19; // [rsp+48h] [rbp-8h]

  *a3 = 0LL;
  *a4 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v7 = sub_1800C58B0((__int64)&v14, (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v7 >= 0 )
  {
    v8 = wcsrchr(a2, 0x2Cu);
    if ( v8 )
    {
      sub_1800C5BEC(&v14);
      v9 = v15;
      v10 = v14;
      v11 = v15;
      if ( v15 )
      {
        v12 = (wchar_t *)(v14 + 2 * (v15 - 1));
        do
        {
          if ( !wcschr(v8, *v12) )
            break;
          --v12;
          --v11;
        }
        while ( v11 );
        if ( v11 != v9 )
        {
          *(_WORD *)(v10 + 2 * v11) = 0;
          v15 = v11;
        }
      }
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v7 = sub_1800C58B0((__int64)&v17, (__int64)(v8 + 1), 0xFFFFFFFFFFFFFFFFuLL);
      if ( v7 >= 0 )
      {
        *a4 = v17;
        *a3 = v10;
        v17 = 0LL;
        v19 = 0LL;
        v18 = 0LL;
        v14 = 0LL;
        v16 = 0LL;
        v15 = 0LL;
      }
      sub_1800C57DC((__int64)&v17);
    }
    else
    {
      v7 = -2147418113;
    }
  }
  sub_1800C57DC((__int64)&v14);
  return (unsigned int)v7;
}
