/*
 * XREFs of sub_1802EE660 @ 0x1802EE660
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1802F1384 @ 0x1802F1384 (sub_1802F1384.c)
 */

__int64 __fastcall sub_1802EE660(__int64 a1, __int64 a2, unsigned int a3, LPWSTR *a4)
{
  int v5; // edx
  int v8; // ebx
  int v9; // edx
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF
  int v12; // [rsp+40h] [rbp-10h]
  __int64 (__fastcall ***v13)(_QWORD, const IID *, __int64 *); // [rsp+70h] [rbp+20h] BYREF
  __int64 v14; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  v5 = *(_DWORD *)(a1 + 184);
  v8 = -2147467259;
  if ( v5 && (v9 = v5 - 1) != 0 )
  {
    if ( v9 == 1 )
    {
      v13 = 0LL;
      sub_180008184((__int64 *)&v13);
      v8 = sub_1802F1384(a1, a3, &v13, 0LL);
      if ( v8 >= 0 )
      {
        sub_1800F83FC(&v14, 0LL);
        v8 = sub_1800F8448((__int64)&v14, v13, 1u, (__int64)&xmmword_18063C758, 1u);
        if ( v8 >= 0 )
        {
          v12 = 9;
          v11 = xmmword_18063C758;
          v8 = sub_18004DB8C(&v14, &v11, a4);
        }
        sub_1800F83B0(&v14);
      }
      sub_180008184((__int64 *)&v13);
    }
  }
  else
  {
    return (unsigned int)SHStrDupW(&pszDefault, a4);
  }
  return (unsigned int)v8;
}
