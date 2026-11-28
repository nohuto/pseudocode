/*
 * XREFs of DownLevelGetParentLanguageName @ 0x180222410
 * Callers:
 *     LookupLangID @ 0x180221DF0 (LookupLangID.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18002E614 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall DownLevelGetParentLanguageName(const void *a1, unsigned __int16 *a2)
{
  int *v3; // rax
  __int64 v4; // rbx
  size_t *v5; // r8
  DWORD v6; // ecx

  if ( a1
    && a2
    && (v3 = (int *)bsearch(
                      a1,
                      &off_180334010,
                      0x19CuLL,
                      0x10uLL,
                      (_CoreCrtNonSecureSearchSortCompareFunction)CompareLangName)) != 0LL )
  {
    v4 = -1LL;
    v5 = (size_t *)*((_QWORD *)&unk_180331970 + 3 * *((int *)&unk_180331970 + 6 * v3[2] + 4) + 1);
    do
      ++v4;
    while ( *((_WORD *)v5 + v4) );
    if ( (int)StringCchCopyNW(a2, 0x55uLL, v5, v4 + 1) >= 0 )
      return (unsigned int)(v4 + 1);
    v6 = 122;
  }
  else
  {
    v6 = 87;
  }
  SetLastError(v6);
  return 0LL;
}
