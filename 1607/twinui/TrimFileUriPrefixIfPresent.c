/*
 * XREFs of TrimFileUriPrefixIfPresent @ 0x1803EFBCC
 * Callers:
 *     ?GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1803EFA28 (-GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

LPCWCH __fastcall TrimFileUriPrefixIfPresent(LPCWCH lpString1)
{
  LPCWCH v1; // rbx
  __int64 v2; // rax

  v1 = lpString1;
  if ( lpString1 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( lpString1[v2] );
    if ( (unsigned int)v2 >= 7 && CompareStringOrdinal(lpString1, 7, L"file://", 7, 1) == 2 )
    {
      v1 += 7;
      if ( *v1 == 47 )
        ++v1;
    }
  }
  return v1;
}
