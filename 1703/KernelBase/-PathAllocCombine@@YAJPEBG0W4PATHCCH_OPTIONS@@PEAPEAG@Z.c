/*
 * XREFs of ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180036E7C
 * Callers:
 *     PathAllocCombine @ 0x180036410 (PathAllocCombine.c)
 * Callees:
 *     ?AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z @ 0x180036418 (-AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     LocalAlloc @ 0x180036CB0 (LocalAlloc.c)
 *     PathCchCombineEx @ 0x180037590 (PathCchCombineEx.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall PathAllocCombine(PCWSTR pszPathIn, PCWSTR pszMore, ULONG a3, unsigned __int16 **a4)
{
  const WCHAR *v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  ULONG dwFlags; // esi
  unsigned __int64 v11; // r8
  size_t v12; // rdi
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  WCHAR *v15; // rax
  WCHAR *v16; // rbx
  HRESULT v17; // edi
  ULONG v19; // [rsp+30h] [rbp-48h] BYREF

  v19 = a3;
  if ( !a4 )
    return 2147942487LL;
  *a4 = 0LL;
  if ( !AreOptionsValidAndOptInLongPathAwareProcess((enum PATHCCH_OPTIONS *)&v19) || !pszPathIn && !pszMore )
    return 2147942487LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( pszPathIn )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( pszPathIn[v8] );
    if ( v8 >= 0x8000 )
      return 2147942606LL;
    if ( v8 )
      v7 = &pszPathIn[v8++ - 1];
  }
  v9 = 0LL;
  if ( pszMore )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( pszMore[v9] );
    if ( v9 < 0x8000 )
    {
      if ( v9 )
        v7 = &pszMore[v9++ - 1];
      goto LABEL_16;
    }
    return 2147942606LL;
  }
LABEL_16:
  dwFlags = v19;
  if ( (v19 & 0x20) != 0 && v7 && *v7 != 92 )
    ++v8;
  v11 = v9 + v8;
  v12 = (v19 & 0x11) != 0 ? 0x8000LL : 260LL;
  if ( !(v9 + v8) )
    v11 = 2LL;
  if ( (v19 & 0x10) != 0 || v11 > 0x104 && (v19 & 5) == 5 )
    v13 = 6LL;
  else
    v13 = 0LL;
  v14 = v11 + v13;
  if ( v14 <= v12 )
    v12 = v14;
  v15 = (WCHAR *)LocalAlloc(0x40u, 2 * v12);
  v16 = v15;
  if ( !v15 )
    return 2147942414LL;
  v17 = PathCchCombineEx(v15, v12, pszPathIn, pszMore, dwFlags);
  if ( v17 < 0 )
  {
    LocalFree(v16);
    return (unsigned int)v17;
  }
  else
  {
    *a4 = v16;
    return 0LL;
  }
}
