/*
 * XREFs of ?CreatePackageInfo@TileUtils@@YAJPEBGPEAPEAE@Z @ 0x1804EA8D8
 * Callers:
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1804EAE24 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileUtils::CreatePackageInfo(const wchar_t *pszPackageFullName, LPVOID *ppPackageInfoBuf)
{
  LONG v3; // eax
  signed int v4; // ebx
  unsigned __int8 *v5; // rax
  LONG PackageInfo; // eax
  unsigned int uBufferSize; // [rsp+48h] [rbp+10h] BYREF
  unsigned int uCount; // [rsp+50h] [rbp+18h] BYREF
  _PACKAGE_INFO_REFERENCE *packageInfoReference; // [rsp+58h] [rbp+20h] BYREF

  *ppPackageInfoBuf = 0LL;
  v3 = OpenPackageInfoByFullName(pszPackageFullName, 0, &packageInfoReference);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    uBufferSize = 0;
    uCount = 0;
    if ( GetPackageInfo(packageInfoReference, 0, &uBufferSize, 0LL, &uCount) == 122 )
    {
      v5 = (unsigned __int8 *)CoTaskMemAlloc(uBufferSize);
      *ppPackageInfoBuf = v5;
      if ( v5 )
      {
        PackageInfo = GetPackageInfo(packageInfoReference, 0, &uBufferSize, v5, &uCount);
        v4 = PackageInfo;
        if ( PackageInfo > 0 )
          v4 = (unsigned __int16)PackageInfo | 0x80070000;
        if ( v4 < 0 )
        {
          CoTaskMemFree(*ppPackageInfoBuf);
          *ppPackageInfoBuf = 0LL;
        }
      }
      else
      {
        v4 = -2147024882;
      }
    }
    ClosePackageInfo(packageInfoReference);
  }
  return (unsigned int)v4;
}
