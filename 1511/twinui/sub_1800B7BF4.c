/*
 * XREFs of sub_1800B7BF4 @ 0x1800B7BF4
 * Callers:
 *     sub_1800B7E70 @ 0x1800B7E70 (sub_1800B7E70.c)
 *     sub_1801DCCD0 @ 0x1801DCCD0 (sub_1801DCCD0.c)
 * Callees:
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180203CB0 @ 0x180203CB0 (sub_180203CB0.c)
 *     sub_180204B48 @ 0x180204B48 (sub_180204B48.c)
 */

__int64 __fastcall sub_1800B7BF4(__int64 a1, __int64 a2, char **a3, _QWORD *a4)
{
  __int64 v8; // rbp
  int v9; // esi
  __int64 v11; // rcx
  __int64 v12; // rcx
  const WCHAR *v13; // rdx
  char *v14; // rax
  char *v15; // rdi
  char *v16; // rbx
  __int64 v17; // r13

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v8 = 0LL;
  if ( !*(_QWORD *)(a1 + 160) )
    return (unsigned int)-2147319765;
  while ( 1 )
  {
    v11 = *(_QWORD *)(a1 + 152);
    if ( *(_DWORD *)(a2 + 16) )
    {
      if ( *(_DWORD *)(a2 + 16) != 1 )
        goto LABEL_21;
      v12 = *(_QWORD *)(v11 + 8 * v8) + 40LL;
    }
    else
    {
      v12 = *(_QWORD *)(v11 + 8 * v8);
    }
    if ( !v12 )
      goto LABEL_21;
    v13 = *(const WCHAR **)(a2 + 8);
    if ( !v13 || !*(_QWORD *)v12 )
      break;
    if ( sub_18004C4A8((const WCHAR **)v12, v13, -1) == 2 )
      goto LABEL_16;
LABEL_21:
    if ( (unsigned __int64)++v8 >= *(_QWORD *)(a1 + 160) )
      return (unsigned int)-2147319765;
  }
  if ( !*(_QWORD *)a2 || !(unsigned int)sub_1800C113C(*(_QWORD *)(v12 + 24), *(_QWORD *)a2) )
    goto LABEL_21;
LABEL_16:
  v9 = 0;
  if ( !a3 )
    goto LABEL_33;
  v14 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v15 = v14;
  if ( v14 )
  {
    *(_QWORD *)v14 = 0LL;
    *((_QWORD *)v14 + 1) = 0LL;
    *((_QWORD *)v14 + 2) = 0LL;
    *((_QWORD *)v14 + 3) = 0LL;
    *((_DWORD *)v14 + 8) = 0;
    *((_QWORD *)v14 + 5) = 0LL;
    *((_QWORD *)v14 + 6) = 0LL;
    *((_QWORD *)v14 + 7) = 0LL;
    *((_QWORD *)v14 + 8) = 0LL;
    *((_DWORD *)v14 + 18) = 0;
  }
  else
  {
    v15 = 0LL;
  }
  v16 = v15;
  if ( v15 )
  {
    v17 = *(_QWORD *)(*(_QWORD *)(a1 + 152) + 8 * v8);
    v9 = sub_180204B48(v15, v17);
    if ( v9 >= 0 )
      v9 = sub_180204B48(v15 + 40, v17 + 40);
    if ( v9 >= 0 )
    {
      v16 = 0LL;
      *a3 = v15;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v16 )
  {
    sub_180203CB0(v16 + 40);
    sub_180203CB0(v16);
    operator delete(v16);
  }
  if ( v9 >= 0 )
  {
LABEL_33:
    if ( a4 )
      *a4 = v8;
  }
  return (unsigned int)v9;
}
