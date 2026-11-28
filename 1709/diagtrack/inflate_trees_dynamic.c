/*
 * XREFs of inflate_trees_dynamic @ 0x1801505A4
 * Callers:
 *     inflate_blocks @ 0x18014F50C (inflate_blocks.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     huft_build @ 0x180150098 (huft_build.c)
 */

__int64 __fastcall inflate_trees_dynamic(
        unsigned int a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        _QWORD *a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v11; // rbp
  unsigned int *v13; // rax
  unsigned int *v14; // rsi
  unsigned int v16; // eax
  unsigned int v17; // edi
  unsigned int v18; // eax
  const char *v19; // rax
  _DWORD v20[4]; // [rsp+50h] [rbp-38h] BYREF

  v20[0] = 0;
  v11 = a1;
  v13 = (unsigned int *)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a9 + 48))(
                          *(_QWORD *)(a9 + 64),
                          288LL,
                          4LL);
  v14 = v13;
  if ( !v13 )
    return 4294967292LL;
  v16 = huft_build(a3, v11, 0x101u, (__int64)&unk_1801FE7E0, (__int64)&unk_1801FE560, a6, a4, a8, v20, v13);
  v17 = v16;
  if ( !v16 )
  {
    if ( *a4 )
    {
      v18 = huft_build(&a3[v11], a2, 0, (__int64)&unk_1801FE760, (__int64)&unk_1801FE5E0, a7, a5, a8, v20, v14);
      v17 = v18;
      switch ( v18 )
      {
        case 0u:
          if ( *a5 || (unsigned int)v11 <= 0x101 )
          {
            (*(void (__fastcall **)(_QWORD, unsigned int *))(a9 + 56))(*(_QWORD *)(a9 + 64), v14);
            return 0LL;
          }
          goto LABEL_14;
        case 0xFFFFFFFD:
          v19 = "oversubscribed distance tree";
LABEL_20:
          *(_QWORD *)(a9 + 32) = v19;
          goto LABEL_21;
        case 0xFFFFFFFB:
          v19 = "incomplete distance tree";
LABEL_19:
          v17 = -3;
          goto LABEL_20;
      }
      if ( v18 != -4 )
      {
LABEL_14:
        v19 = "empty distance tree with lengths";
        goto LABEL_19;
      }
      goto LABEL_21;
    }
LABEL_18:
    v19 = "incomplete literal/length tree";
    goto LABEL_19;
  }
  if ( v16 == -3 )
  {
    v19 = "oversubscribed literal/length tree";
    goto LABEL_20;
  }
  if ( v16 != -4 )
    goto LABEL_18;
LABEL_21:
  (*(void (__fastcall **)(_QWORD, unsigned int *))(a9 + 56))(*(_QWORD *)(a9 + 64), v14);
  return v17;
}
