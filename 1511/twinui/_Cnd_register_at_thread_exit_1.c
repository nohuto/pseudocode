/*
 * XREFs of _Cnd_register_at_thread_exit_1 @ 0x1804AEBB8
 * Callers:
 *     sub_1804B546C @ 0x1804B546C (sub_1804B546C.c)
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801F2170 @ 0x1801F2170 (sub_1801F2170.c)
 */

void __cdecl Cnd_register_at_thread_exit_1(_Cnd_t a1, _Mtx_t a2, int *a3)
{
  unsigned int v3; // r9d
  unsigned int v6; // esi
  void *v8; // rax
  void *v9; // rbx
  const wchar_t *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  const wchar_t *v13; // r9
  const wchar_t *v14; // rdx
  const wchar_t *v15; // r9
  unsigned int v16; // r8d
  __int64 v17; // rcx
  const wchar_t *v18; // rdx
  int v19; // r8d
  __int64 v20; // rcx

  v6 = v3;
  v8 = operator new(0xA0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v8;
  if ( v8 )
  {
    v10 = (const wchar_t *)&pszDefault;
    if ( a1 )
      v10 = (const wchar_t *)a1;
    sub_1801F2170((__int64)v8, v10);
    v12 = v11 + 16;
    v14 = v13;
    if ( a2 )
      v14 = (const wchar_t *)a2;
    sub_1801F2170(v12, v14);
    v16 = 0;
    v17 = (__int64)v9 + 32;
    do
    {
      if ( v16 >= v6 )
        v18 = v15;
      else
        v18 = *(const wchar_t **)a3;
      sub_1801F2170(v17, v18);
      v16 = v19 + 1;
      v17 = v20 + 16;
      a3 += 4;
    }
    while ( v16 < 8 );
    WinSqmAddToStreamEx(0LL, 10982LL, 10LL, v9, 0);
    operator delete(v9);
  }
}
