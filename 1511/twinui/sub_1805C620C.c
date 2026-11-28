/*
 * XREFs of sub_1805C620C @ 0x1805C620C
 * Callers:
 *     sub_1805BC628 @ 0x1805BC628 (sub_1805BC628.c)
 * Callees:
 *     sub_1805C5E7C @ 0x1805C5E7C (sub_1805C5E7C.c)
 *     sub_1805C5F24 @ 0x1805C5F24 (sub_1805C5F24.c)
 *     sub_1805C6034 @ 0x1805C6034 (sub_1805C6034.c)
 *     sub_1805C6354 @ 0x1805C6354 (sub_1805C6354.c)
 */

__int64 __fastcall sub_1805C620C(__int64 a1, int a2, const FILETIME *a3)
{
  unsigned int v6; // r14d
  LONG v7; // esi
  __int64 v8; // rdx
  FILETIME *v9; // rcx
  FILETIME v10; // rax
  int v11; // edx
  __int64 v12; // rdi
  __int64 v13; // rax
  FILETIME ***v15; // [rsp+30h] [rbp-20h] BYREF
  FILETIME ****v16; // [rsp+38h] [rbp-18h] BYREF
  char v17; // [rsp+40h] [rbp-10h]
  FILETIME *v18; // [rsp+80h] [rbp+30h] BYREF
  int v19; // [rsp+88h] [rbp+38h] BYREF
  FILETIME **v20; // [rsp+98h] [rbp+48h] BYREF

  v19 = a2;
  v6 = 0;
  v7 = CompareFileTime(a3, &stru_1806401D8);
  if ( (int)sub_1805C5F24(a1, (__int64)&v19, &v18) >= 0 )
  {
    if ( !v7 )
    {
      sub_1805C6034(a1, a2);
      return v6;
    }
    v9 = v18;
    *v18 = *a3;
    v10 = 0LL;
    LOBYTE(v9[1].dwLowDateTime) = 0;
    v20 = &v18;
    v15 = &v20;
    v11 = 1;
    v16 = &v15;
    v18 = 0LL;
    if ( *(_QWORD *)(a1 + 16) )
    {
      v12 = 0LL;
      do
      {
        if ( (unsigned int)v12 >= *(_DWORD *)(a1 + 4) )
          break;
        v13 = *(_QWORD *)(a1 + 16);
        if ( *(_DWORD *)(v13 + 20 * v12) == 1 )
          v11 = sub_1805C5E7C((const FILETIME ****)&v16, (FILETIME)(v13 + 4 + 20 * v12), v13 + 8 + 20 * v12);
        v12 = (unsigned int)(v12 + 1);
      }
      while ( v11 );
      v10 = (FILETIME)v18;
    }
LABEL_16:
    *(FILETIME *)(a1 + 24) = v10;
    return v6;
  }
  if ( v7 )
  {
    v16 = (FILETIME ****)*a3;
    v17 = 0;
    v6 = sub_1805C6354(a1, v8, &v19, &v16);
    if ( (v6 & 0x80000000) == 0
      && (!CompareFileTime((const FILETIME *)(a1 + 24), &stru_1806401D8)
       || CompareFileTime(a3, (const FILETIME *)(a1 + 24)) < 0) )
    {
      v10 = *a3;
      goto LABEL_16;
    }
  }
  return v6;
}
