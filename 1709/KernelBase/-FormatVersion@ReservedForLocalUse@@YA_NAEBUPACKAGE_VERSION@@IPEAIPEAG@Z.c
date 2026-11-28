/*
 * XREFs of ?FormatVersion@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z @ 0x1800764D0
 * Callers:
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800762B8 (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18004FC3C (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

char __fastcall ReservedForLocalUse::FormatVersion(
        ReservedForLocalUse *this,
        const struct PACKAGE_VERSION *a2,
        _DWORD *a3,
        wchar_t *a4)
{
  __int64 v6; // rax
  int v8; // [rsp+20h] [rbp-28h]
  int v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]

  v10 = *(unsigned __int16 *)this;
  v9 = *((unsigned __int16 *)this + 1);
  v8 = *((unsigned __int16 *)this + 2);
  if ( (int)RtlStringCchPrintfW(a4, (unsigned int)a2, L"%hu.%hu.%hu.%hu", *((unsigned __int16 *)this + 3), v8, v9, v10) < 0 )
    return 0;
  v6 = -1LL;
  do
    ++v6;
  while ( a4[v6] );
  *a3 = v6;
  return 1;
}
