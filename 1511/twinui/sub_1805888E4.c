/*
 * XREFs of sub_1805888E4 @ 0x1805888E4
 * Callers:
 *     sub_180588FC8 @ 0x180588FC8 (sub_180588FC8.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1805888E4(__int64 a1, __int64 a2, PSECURITY_DESCRIPTOR *a3)
{
  __int64 v4; // rax
  __int64 v6; // rbp
  size_t v7; // rax
  wchar_t *v8; // rdi
  int v9; // ebx

  *a3 = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(a2 + 2 * v4) );
  v6 = 2 * v4 + 182;
  v7 = 2 * v6;
  if ( !is_mul_ok(v6, 2uLL) )
    v7 = -1LL;
  v8 = (wchar_t *)operator new(v7, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v9 = sub_18005C208(
           v8,
           v6,
           L"O:%sD:P(A;;FA;;;%s)(A;;GR;;;%s)(A;;GR;;;%s)(A;;FA;;;BA)",
           a2,
           a2,
           L"S-1-5-80-3557709225-3446934100-2592608561-3401846376-4273827271",
           L"S-1-5-80-2586557155-168560303-1373426920-983201488-1499765686");
    if ( v9 >= 0 )
    {
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW((LPCWSTR)v8, 1u, a3, 0LL) )
        v9 = 0;
      else
        v9 = sub_1800B1F90();
    }
    operator delete(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
