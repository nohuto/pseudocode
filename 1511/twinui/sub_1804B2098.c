/*
 * XREFs of sub_1804B2098 @ 0x1804B2098
 * Callers:
 *     sub_1804B1218 @ 0x1804B1218 (sub_1804B1218.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EACAC @ 0x1801EACAC (sub_1801EACAC.c)
 *     sub_1802CA1DC @ 0x1802CA1DC (sub_1802CA1DC.c)
 *     sub_1804B0CF8 @ 0x1804B0CF8 (sub_1804B0CF8.c)
 *     sub_1804B0D5C @ 0x1804B0D5C (sub_1804B0D5C.c)
 *     sub_1804B0DC0 @ 0x1804B0DC0 (sub_1804B0DC0.c)
 */

__int64 __fastcall sub_1804B2098(void **a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  int v4; // ebx
  _QWORD *v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rbx
  void **v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = (__int64)v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    *((_DWORD *)v2 + 5) = 0;
    *((_DWORD *)v2 + 4) = 1056964608;
  }
  else
  {
    v3 = 0LL;
  }
  sub_1802CA1DC(a1 + 16);
  a1[16] = (void *)v3;
  if ( !v3 )
    return (unsigned int)-2147024882;
  v10 = a1;
  v4 = sub_1804B0D5C(v3, &v10);
  if ( v4 >= 0 )
  {
    v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v6 = (__int64)v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      *((_DWORD *)v5 + 5) = 0;
      *((_DWORD *)v5 + 4) = 1071225242;
    }
    else
    {
      v6 = 0LL;
    }
    sub_1802CA1DC(a1 + 17);
    a1[17] = (void *)v6;
    if ( !v6 )
      return (unsigned int)-2147024882;
    v10 = a1;
    v4 = sub_1804B0CF8(v6, &v10);
    if ( v4 >= 0 )
    {
      v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      v8 = (__int64)v7;
      if ( v7 )
      {
        *v7 = 0LL;
        v7[1] = 0LL;
        *((_DWORD *)v7 + 5) = 0;
        *((_DWORD *)v7 + 4) = 1106509824;
      }
      else
      {
        v8 = 0LL;
      }
      sub_1802CA1DC(a1 + 18);
      a1[18] = (void *)v8;
      if ( !v8 )
        return (unsigned int)-2147024882;
      v10 = a1;
      v4 = sub_1804B0DC0(v8, &v10);
      if ( v4 >= 0 )
      {
        sub_1801EACAC((__int64)a1[16], *((float *)a1[16] + 4));
        sub_1801EACAC((__int64)a1[17], *((float *)a1[17] + 4));
        sub_1801EACAC((__int64)a1[18], *((float *)a1[18] + 4));
      }
    }
  }
  return (unsigned int)v4;
}
