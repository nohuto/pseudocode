/*
 * XREFs of ?SetElevationCache@CFSFolderExtractIcon@@UEAAJW4ELEVATION_STATE@@@Z @ 0x180423370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolderExtractIcon::SetElevationCache(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 <= 2 )
  {
    *(_DWORD *)(a1 + 24) = a2;
    return 0LL;
  }
  return result;
}
