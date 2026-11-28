/*
 * XREFs of sub_180315840 @ 0x180315840
 * Callers:
 *     sub_18030C240 @ 0x18030C240 (sub_18030C240.c)
 *     sub_1803124F0 @ 0x1803124F0 (sub_1803124F0.c)
 *     sub_180315090 @ 0x180315090 (sub_180315090.c)
 *     sub_180315468 @ 0x180315468 (sub_180315468.c)
 *     sub_1803193D0 @ 0x1803193D0 (sub_1803193D0.c)
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 *     sub_180324E2C @ 0x180324E2C (sub_180324E2C.c)
 *     sub_180336988 @ 0x180336988 (sub_180336988.c)
 * Callees:
 *     sub_1802FD26C @ 0x1802FD26C (sub_1802FD26C.c)
 *     sub_180350554 @ 0x180350554 (sub_180350554.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_180315840(__int64 a1, int a2, _DWORD *a3, _QWORD *a4)
{
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rax

  v8 = sub_1802FD26C(a1);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = *(unsigned int *)(a1 + 4);
  if ( *(_DWORD *)a1 <= *(_DWORD *)(a1 + 4) >> 1 )
  {
    if ( *(_DWORD *)(a1 + 8) <= (unsigned int)v9 >> 2 )
      goto LABEL_6;
  }
  else
  {
    v9 = (unsigned int)(2 * v9 - 1);
  }
  v8 = sub_180350554(a1, v9);
LABEL_6:
  if ( v8 >= 0 )
  {
    v10 = sub_1805BCCB0(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a3);
    if ( *(_DWORD *)v10 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      *(_QWORD *)(v10 + 8) = *a4;
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_DWORD *)(v10 + 4) = *a3;
      *(_QWORD *)(v10 + 8) = *a4;
      *(_DWORD *)v10 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v8;
}
