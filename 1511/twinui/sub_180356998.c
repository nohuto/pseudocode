/*
 * XREFs of sub_180356998 @ 0x180356998
 * Callers:
 *     sub_180354FF0 @ 0x180354FF0 (sub_180354FF0.c)
 *     sub_18035E940 @ 0x18035E940 (sub_18035E940.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180132484 @ 0x180132484 (sub_180132484.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180356B04 @ 0x180356B04 (sub_180356B04.c)
 *     sub_18035C6B4 @ 0x18035C6B4 (sub_18035C6B4.c)
 */

__int64 __fastcall sub_180356998(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  int v4; // edi
  unsigned int v5; // r14d
  __int64 v6; // rax
  __int64 v7; // rbp
  bool v8; // cf
  size_t v9; // rax
  _QWORD *v10; // rax
  char *v11; // rdi
  __int64 v12; // r14
  __int64 v13; // r12
  __int64 v14; // r15
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v2 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = 0LL;
  if ( v2 )
  {
    *(_DWORD *)v2 = -1;
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  *(_QWORD *)(a1 + 24) = v2;
  if ( !v2 )
  {
    v4 = -2147024882;
    goto LABEL_24;
  }
  v4 = sub_180356B04(v2);
  if ( v4 < 0 )
  {
LABEL_22:
    sub_18035C6B4(a1);
    goto LABEL_24;
  }
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
  v6 = 16LL * v5;
  v7 = v5;
  if ( !is_mul_ok(v5, 0x10uLL) )
    v6 = -1LL;
  v8 = __CFADD__(v6, 8LL);
  v9 = v6 + 8;
  if ( v8 )
    v9 = -1LL;
  v10 = operator new(v9, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 )
  {
    v11 = (char *)(v10 + 1);
    *(_DWORD *)v10 = v5;
    sub_180132484(v10 + 1, 16LL, v5, (__int64 (__fastcall *)(_QWORD *))sub_1803565A0);
  }
  else
  {
    v11 = 0LL;
  }
  *(_QWORD *)(a1 + 32) = v11;
  if ( !v11 )
  {
    v4 = -2147024882;
    goto LABEL_22;
  }
  v4 = 0;
  if ( v5 )
  {
    v12 = 0LL;
    do
    {
      v13 = *(_QWORD *)(a1 + 32);
      v14 = *(_QWORD *)(v12 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
      if ( *(_QWORD *)(v13 + v3 + 8) != v14 )
      {
        v16 = *(_QWORD *)(v12 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
        sub_180007414(&v16);
        v16 = *(_QWORD *)(v13 + v3 + 8);
        *(_QWORD *)(v13 + v3 + 8) = v14;
        sub_180008184(&v16);
      }
      v12 += 8LL;
      v3 += 16LL;
      --v7;
    }
    while ( v7 );
  }
  *(_BYTE *)(a1 + 48) = 1;
LABEL_24:
  SetEvent(*(HANDLE *)(a1 + 40));
  return (unsigned int)v4;
}
