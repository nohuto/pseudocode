/*
 * XREFs of ??$binary_search@PEBQEBGPEBGVStringCompare@StateRepoHelpers@@@utl@@YA_NPEBQEBG0AEBQEBGVStringCompare@StateRepoHelpers@@@Z @ 0x1802AB290
 * Callers:
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1802ABF38 (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?IsBannedFileExtension@StateRepoHelpers@@YA_NPEBG@Z @ 0x1802ACCBC (-IsBannedFileExtension@StateRepoHelpers@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall utl::binary_search<unsigned short const * const *,unsigned short const *,StateRepoHelpers::StringCompare>(
        LPCWSTR *a1,
        LPCWSTR *a2,
        LPCWSTR *a3)
{
  __int64 v5; // rbx
  LPCWSTR *v6; // rsi
  char v7; // di
  LPCWSTR *v8; // r15

  v5 = a2 - a1;
  v6 = a1;
  v7 = 0;
  while ( v5 > 0 )
  {
    v8 = &v6[v5 / 2];
    if ( StrCmpICW(*v8, *a3) >= 0 )
    {
      v5 /= 2LL;
    }
    else
    {
      v6 = v8 + 1;
      v5 += -1 - v5 / 2;
    }
  }
  if ( v6 != a2 && StrCmpICW(*a3, *v6) >= 0 )
    return 1;
  return v7;
}
