/*
 * XREFs of sub_180392478 @ 0x180392478
 * Callers:
 *     sub_180392C70 @ 0x180392C70 (sub_180392C70.c)
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

HRESULT __fastcall sub_180392478(LPWSTR *ppwsz, LPCWSTR psz, int a3, __int64 a4, _DWORD *a5, int a6, char a7)
{
  __int64 v7; // rbp
  _DWORD *v10; // rdi
  _DWORD *v11; // rax
  __int64 v12; // rcx
  size_t v13; // rax
  WCHAR *v14; // rax
  __int64 v16; // rdx

  *((_DWORD *)ppwsz + 6) &= 0xFFFFFFF0;
  v7 = 5LL;
  *((_DWORD *)ppwsz + 6) |= a7 & 0xF;
  v10 = a5;
  *((_DWORD *)ppwsz + 2) = a3;
  *((_DWORD *)ppwsz + 3) = a6 != 0;
  v11 = a5;
  v12 = 5LL;
  do
  {
    if ( *v11 )
      ++*((_DWORD *)ppwsz + 3);
    ++v11;
    --v12;
  }
  while ( v12 );
  if ( *((_DWORD *)ppwsz + 3) )
  {
    v13 = 4LL * *((unsigned int *)ppwsz + 3);
    if ( !is_mul_ok(*((unsigned int *)ppwsz + 3), 4uLL) )
      v13 = -1LL;
    v14 = (WCHAR *)operator new(v13, (const struct std::nothrow_t *)&unk_1805F6980);
    ppwsz[2] = v14;
    if ( !v14 )
      return -2147024882;
    v16 = 0LL;
    do
    {
      if ( *v10 && (unsigned int)v16 < *((_DWORD *)ppwsz + 3) )
      {
        *(_DWORD *)&ppwsz[2][2 * v16] = *v10;
        v16 = (unsigned int)(v16 + 1);
      }
      ++v10;
      --v7;
    }
    while ( v7 );
    if ( a6 )
    {
      if ( (unsigned int)v16 < *((_DWORD *)ppwsz + 3) )
        *(_DWORD *)&ppwsz[2][2 * v16] = a6;
    }
  }
  return SHStrDupW(psz, ppwsz);
}
