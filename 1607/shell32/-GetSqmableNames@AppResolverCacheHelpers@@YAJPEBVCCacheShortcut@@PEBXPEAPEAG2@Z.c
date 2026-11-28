/*
 * XREFs of ?GetSqmableNames@AppResolverCacheHelpers@@YAJPEBVCCacheShortcut@@PEBXPEAPEAG2@Z @ 0x18056C7A0
 * Callers:
 *     ?GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z @ 0x1805688D0 (-GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall AppResolverCacheHelpers::GetSqmableNames(
        AppResolverCacheHelpers *this,
        const struct CCacheShortcut *a2,
        _QWORD *a3,
        char **a4)
{
  __int64 v5; // rcx
  unsigned int v7; // r8d
  const WCHAR *v8; // rcx
  const WCHAR *FileNameW; // rsi
  int v10; // eax
  __int64 v11; // rbx
  const WCHAR *v12; // r8
  unsigned __int64 v13; // r9
  const WCHAR *ExtensionW; // rbp
  __int64 bIgnoreCase; // [rsp+20h] [rbp-28h]

  *a3 = 0LL;
  v5 = 0xFFFFFFFFLL;
  *a4 = 0LL;
  v7 = -2147467259;
  if ( *((_DWORD *)this + 13) != -1 && (const struct CCacheShortcut *)((char *)a2 + *((unsigned int *)this + 13)) )
  {
    if ( *((_DWORD *)this + 13) == -1 )
      v8 = 0LL;
    else
      v8 = (const WCHAR *)((char *)a2 + *((unsigned int *)this + 13));
    FileNameW = PathFindFileNameW(v8);
    v10 = *((_DWORD *)this + 19);
    if ( (v10 & 8) != 0 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( FileNameW[v11] );
LABEL_9:
      v12 = FileNameW;
LABEL_23:
      v13 = v11;
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v5, (__int64)a2, v12, v13, bIgnoreCase, a4);
    }
    if ( (v10 & 0x2000) != 0 )
    {
      v13 = 6LL;
      v12 = L"folder";
    }
    else
    {
      v11 = -1LL;
      ExtensionW = PathFindExtensionW(FileNameW);
      if ( CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1) == 2
        || CompareStringOrdinal(ExtensionW, -1, L".msc", -1, 1) == 2 )
      {
        do
          ++v11;
        while ( FileNameW[v11] );
        goto LABEL_9;
      }
      if ( *ExtensionW )
      {
        do
          ++v11;
        while ( ExtensionW[v11] );
        v12 = ExtensionW;
        goto LABEL_23;
      }
      v13 = 17LL;
      v12 = L"unknown file type";
    }
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v5, (__int64)a2, v12, v13, bIgnoreCase, a4);
  }
  if ( *((_DWORD *)this + 10) != -1 )
  {
    v12 = (const WCHAR *)((char *)a2 + *((unsigned int *)this + 10));
    v11 = -1LL;
    do
      ++v11;
    while ( v12[v11] );
    goto LABEL_23;
  }
  return v7;
}
