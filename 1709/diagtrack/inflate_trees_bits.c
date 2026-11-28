/*
 * XREFs of inflate_trees_bits @ 0x1801504C0
 * Callers:
 *     inflate_blocks @ 0x18014F50C (inflate_blocks.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     huft_build @ 0x180150098 (huft_build.c)
 */

__int64 __fastcall inflate_trees_bits(unsigned int *a1, unsigned int *a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  unsigned int *v9; // rax
  unsigned int *v10; // rbp
  unsigned int v12; // eax
  unsigned int v13; // edi
  const char *v14; // rax
  _DWORD v15[4]; // [rsp+50h] [rbp-28h] BYREF

  v15[0] = 0;
  v9 = (unsigned int *)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a5 + 48))(*(_QWORD *)(a5 + 64), 19LL, 4LL);
  v10 = v9;
  if ( !v9 )
    return 4294967292LL;
  v12 = huft_build(a1, 0x13u, 0x13u, 0LL, 0LL, a3, a2, a4, v15, v9);
  v13 = v12;
  if ( v12 == -3 )
  {
    v14 = "oversubscribed dynamic bit lengths tree";
  }
  else
  {
    if ( v12 != -5 && *a2 )
      goto LABEL_9;
    v14 = "incomplete dynamic bit lengths tree";
    v13 = -3;
  }
  *(_QWORD *)(a5 + 32) = v14;
LABEL_9:
  (*(void (__fastcall **)(_QWORD, unsigned int *))(a5 + 56))(*(_QWORD *)(a5 + 64), v10);
  return v13;
}
