/*
 * XREFs of ??$binary_search@PEAPEBGPEBGVStringCompare@@@utl@@YA_NPEAPEBG0AEBQEBGVStringCompare@@@Z @ 0x1800449A8
 * Callers:
 *     ?IsBannedFileExtension@@YAJPEBGPEAH@Z @ 0x1800134FC (-IsBannedFileExtension@@YAJPEBGPEAH@Z.c)
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18004473C (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall utl::binary_search<unsigned short const * *,unsigned short const *,StringCompare>(
        LPCWSTR *a1,
        LPCWSTR *a2,
        LPCWSTR *a3)
{
  __int64 v5; // rbx
  LPCWSTR *v6; // rsi
  char v7; // di
  LPCWSTR *v8; // r12

  v5 = a2 - a1;
  v6 = a1;
  v7 = 0;
  while ( v5 > 0 )
  {
    v8 = &v6[v5 / 2];
    if ( StrCmpICW(*v8, *a3) < 0 )
    {
      v6 = v8 + 1;
      v5 += -1 - v5 / 2;
    }
    else
    {
      v5 /= 2LL;
    }
  }
  if ( v6 != a2 && StrCmpICW(*a3, *v6) >= 0 )
    return 1;
  return v7;
}
