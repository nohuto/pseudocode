/*
 * XREFs of sub_18054D19C @ 0x18054D19C
 * Callers:
 *     sub_18042F740 @ 0x18042F740 (sub_18042F740.c)
 *     sub_18042F840 @ 0x18042F840 (sub_18042F840.c)
 *     sub_18042FB00 @ 0x18042FB00 (sub_18042FB00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     LocalFree @ 0x18014BE9E (LocalFree.c)
 */

HLOCAL __fastcall sub_18054D19C(__int64 a1, __int64 a2, void (__fastcall *a3)(char *, _QWORD, __int64), __int64 a4)
{
  __int64 i; // rbp
  char *v8; // rsi
  char *v9; // rcx
  void *v10; // rcx
  HLOCAL result; // rax

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 12); i = (unsigned int)(i + 1) )
  {
    v8 = *(char **)(*(_QWORD *)(a1 + 16) + 8 * i);
    while ( v8 )
    {
      if ( a3 )
        a3(&v8[*(unsigned int *)(a1 + 28)], *(unsigned int *)(a1 + 24), a4);
      v9 = v8;
      v8 = *(char **)v8;
      LocalFree(v9);
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * i) = 0LL;
  }
  v10 = *(void **)(a1 + 16);
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  result = LocalFree(v10);
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
