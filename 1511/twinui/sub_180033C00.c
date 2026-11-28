/*
 * XREFs of sub_180033C00 @ 0x180033C00
 * Callers:
 *     sub_180033DC8 @ 0x180033DC8 (sub_180033DC8.c)
 *     sub_180361944 @ 0x180361944 (sub_180361944.c)
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 *     sub_1803621D4 @ 0x1803621D4 (sub_1803621D4.c)
 *     sub_180362300 @ 0x180362300 (sub_180362300.c)
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DC490 @ 0x1801DC490 (sub_1801DC490.c)
 */

__int64 __fastcall sub_180033C00(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v4; // rsi
  __int64 v6; // rax
  bool v8; // cf
  unsigned __int64 v9; // rax
  _DWORD *v10; // rax
  int v11; // ecx
  _DWORD *v12; // rdi
  _DWORD *i; // rax
  HRESULT v14; // esi
  unsigned __int64 v16; // rbp
  char *v17; // r14

  *a3 = 0LL;
  v4 = *(unsigned int *)(a1 + 36);
  v6 = 16 * v4;
  if ( !is_mul_ok(v4, 0x10uLL) )
    v6 = -1LL;
  v8 = __CFADD__(v6, 8LL);
  v9 = v6 + 8;
  if ( v8 )
    v9 = -1LL;
  v10 = operator new(v9, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 )
  {
    v11 = v4 - 1;
    *v10 = v4;
    v12 = v10 + 2;
    for ( i = v10 + 2; v11 >= 0; --v11 )
    {
      *i = 0;
      *((_QWORD *)i + 1) = 0LL;
      i += 4;
    }
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v14 = 0;
    if ( !a2 )
      goto LABEL_10;
    v16 = 0LL;
    v17 = (char *)v12 - a2;
    do
    {
      if ( v16 >= *(unsigned int *)(a1 + 36) )
        break;
      if ( *(_DWORD *)a2 == 4 )
      {
        *(_DWORD *)&v17[a2] = 4;
        v14 = SHStrDupW(*(LPCWSTR *)(a2 + 8), (LPWSTR *)&v17[a2 + 8]);
      }
      else
      {
        *(_OWORD *)&v17[a2] = *(_OWORD *)a2;
      }
      ++v16;
      a2 += 16LL;
    }
    while ( v14 >= 0 );
    if ( v14 < 0 )
      sub_1801DC490(v12);
    else
LABEL_10:
      *a3 = v12;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
