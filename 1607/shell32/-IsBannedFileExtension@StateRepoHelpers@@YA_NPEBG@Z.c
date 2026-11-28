/*
 * XREFs of ?IsBannedFileExtension@StateRepoHelpers@@YA_NPEBG@Z @ 0x1802ACCBC
 * Callers:
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18003C2C8 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@System@Windows@@@Z @ 0x180192B58 (-FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@Syste.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$binary_search@PEBQEBGPEBGVStringCompare@StateRepoHelpers@@@utl@@YA_NPEBQEBG0AEBQEBGVStringCompare@StateRepoHelpers@@@Z @ 0x1802AB290 (--$binary_search@PEBQEBGPEBGVStringCompare@StateRepoHelpers@@@utl@@YA_NPEBQEBG0AEBQEBGVStringCom.c)
 */

char __fastcall StateRepoHelpers::IsBannedFileExtension(const WCHAR *this, const unsigned __int16 *a2)
{
  char result; // al
  LPCWSTR v3; // [rsp+28h] [rbp-20h] BYREF

  result = 0;
  v3 = this;
  if ( this )
    return utl::binary_search<unsigned short const * const *,unsigned short const *,StateRepoHelpers::StringCompare>(
             (LPCWSTR *)&StateRepoHelpers::s_rgwszSystemReservedFileExts,
             (LPCWSTR *)&StateRepoHelpers::s_rgwszSystemReservedProtocols,
             &v3);
  return result;
}
