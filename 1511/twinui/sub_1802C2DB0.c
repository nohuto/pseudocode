/*
 * XREFs of sub_1802C2DB0 @ 0x1802C2DB0
 * Callers:
 *     sub_1802C0460 @ 0x1802C0460 (sub_1802C0460.c)
 *     sub_1802C4E7C @ 0x1802C4E7C (sub_1802C4E7C.c)
 *     sub_1802C5154 @ 0x1802C5154 (sub_1802C5154.c)
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802C6BF0 @ 0x1802C6BF0 (sub_1802C6BF0.c)
 */

__int64 __fastcall sub_1802C2DB0(__int64 a1, unsigned int a2, char a3, _BYTE *a4)
{
  unsigned __int64 v5; // rdi
  void *v6; // rcx
  size_t v9; // rax
  void *v10; // rax

  v5 = a2;
  v6 = *(void **)(a1 + 8);
  if ( v6 )
  {
    operator delete(v6);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  if ( !a3 )
  {
LABEL_11:
    *(_DWORD *)(a1 + 24) = v5;
    sub_1802C6BF0(a1);
    *a4 = 1;
    return 0LL;
  }
  v9 = 8 * v5;
  if ( !is_mul_ok(v5, 8uLL) )
    v9 = -1LL;
  v10 = operator new(v9, (const struct std::nothrow_t *)&unk_1805F6980);
  *(_QWORD *)(a1 + 8) = v10;
  if ( v10 )
  {
    if ( (unsigned int)v5 > 0x1FFFFFFF )
      return 2147549183LL;
    memset(v10, 0, 8 * v5);
    goto LABEL_11;
  }
  *a4 = 0;
  return 0LL;
}
