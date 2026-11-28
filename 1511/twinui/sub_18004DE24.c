/*
 * XREFs of sub_18004DE24 @ 0x18004DE24
 * Callers:
 *     sub_18004DF60 @ 0x18004DF60 (sub_18004DF60.c)
 *     sub_18036121C @ 0x18036121C (sub_18036121C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004DE24(const WCHAR *a1, LPVOID *a2)
{
  LONG v3; // eax
  signed int v4; // ebx
  BYTE *v5; // rax
  LONG PackageInfo; // eax
  UINT32 bufferLength; // [rsp+48h] [rbp+10h] BYREF
  UINT32 count; // [rsp+50h] [rbp+18h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+58h] [rbp+20h] BYREF

  *a2 = 0LL;
  v3 = OpenPackageInfoByFullName(a1, 0, &packageInfoReference);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    bufferLength = 0;
    count = 0;
    if ( GetPackageInfo(packageInfoReference, 0, &bufferLength, 0LL, &count) == 122 )
    {
      v5 = (BYTE *)CoTaskMemAlloc(bufferLength);
      *a2 = v5;
      if ( v5 )
      {
        PackageInfo = GetPackageInfo(packageInfoReference, 0, &bufferLength, v5, &count);
        v4 = PackageInfo;
        if ( PackageInfo > 0 )
          v4 = (unsigned __int16)PackageInfo | 0x80070000;
        if ( v4 < 0 )
        {
          CoTaskMemFree(*a2);
          *a2 = 0LL;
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
