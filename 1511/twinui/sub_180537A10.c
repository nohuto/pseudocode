/*
 * XREFs of sub_180537A10 @ 0x180537A10
 * Callers:
 *     sub_18053711C @ 0x18053711C (sub_18053711C.c)
 *     sub_180538900 @ 0x180538900 (sub_180538900.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_18026A19C @ 0x18026A19C (sub_18026A19C.c)
 */

__int64 __fastcall sub_180537A10(__int64 a1, int a2, _QWORD *a3)
{
  char v5; // si
  char v6; // r15
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // ebx
  unsigned int v11; // edx
  const void *v12; // rdi
  int v13; // eax
  int v14; // eax
  wchar_t *v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h]
  __int64 v18; // [rsp+40h] [rbp-20h]
  const void *v19; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h]
  __int64 v21; // [rsp+58h] [rbp-8h]
  __int64 v22; // [rsp+A8h] [rbp+48h] BYREF
  const WCHAR *v23; // [rsp+B0h] [rbp+50h] BYREF

  *a3 = 0LL;
  v5 = 1;
  v6 = 0;
  if ( a2 )
  {
    v7 = a2 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 != 1 )
            return (unsigned int)-2147024809;
          v11 = 10281;
        }
        else
        {
          v11 = 10280;
        }
      }
      else
      {
        v11 = 10282;
      }
    }
    else
    {
      v11 = 10284;
      v5 = 0;
    }
  }
  else
  {
    v11 = 10283;
    v6 = 1;
  }
  v19 = 0LL;
  v20 = 0LL;
  v12 = 0LL;
  v21 = 0LL;
  v10 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, v11, (__int64)a3, &v23, &v22) )
  {
    v13 = sub_1800C58B0((__int64)&v19, (__int64)v23, (unsigned __int16)v22);
    v12 = v19;
    v10 = v13;
  }
  if ( v10 >= 0 )
  {
    if ( v5 )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      if ( v6 )
        v14 = sub_18026A19C((__int64)&v16, v12, a1);
      else
        v14 = sub_1800C5F00(&v16, (const wchar_t *)v12, a1);
      v10 = v14;
      if ( v14 >= 0 )
      {
        *a3 = v16;
        v16 = 0LL;
        v18 = 0LL;
        v17 = 0LL;
      }
      sub_1800C57DC((__int64)&v16);
    }
    else
    {
      v19 = 0LL;
      v21 = 0LL;
      v20 = 0LL;
      *a3 = v12;
    }
  }
  sub_1800C57DC((__int64)&v19);
  return (unsigned int)v10;
}
