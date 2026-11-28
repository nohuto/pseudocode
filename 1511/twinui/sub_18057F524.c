/*
 * XREFs of sub_18057F524 @ 0x18057F524
 * Callers:
 *     sub_18057F458 @ 0x18057F458 (sub_18057F458.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 */

__int64 __fastcall sub_18057F524(const WCHAR *a1, UINT32 a2, UINT32 *a3, BYTE **a4)
{
  LONG v6; // eax
  int v7; // ebx
  LONG PackageInfo; // eax
  __int64 v9; // rcx
  LONG v10; // eax
  BYTE *v11; // rax
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+30h] [rbp-10h] BYREF
  UINT32 bufferLength; // [rsp+68h] [rbp+28h] BYREF
  UINT32 count; // [rsp+70h] [rbp+30h] BYREF
  BYTE *buffer; // [rsp+78h] [rbp+38h] BYREF

  bufferLength = a2;
  *a3 = 0;
  *a4 = 0LL;
  v6 = OpenPackageInfoByFullName(a1, 0, &packageInfoReference);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    bufferLength = 0;
    PackageInfo = GetPackageInfo(packageInfoReference, 0x30u, &bufferLength, 0LL, &count);
    v7 = PackageInfo;
    if ( PackageInfo > 0 )
      v7 = (unsigned __int16)PackageInfo | 0x80070000;
    if ( v7 == -2147024774 )
    {
      unknown_libname_1(&buffer);
      v7 = sub_18004A584(v9, 1, bufferLength, (void **)&buffer);
      if ( v7 >= 0 )
      {
        v10 = GetPackageInfo(packageInfoReference, 0x30u, &bufferLength, buffer, &count);
        v7 = v10;
        if ( v10 > 0 )
          v7 = (unsigned __int16)v10 | 0x80070000;
        if ( v7 >= 0 )
        {
          v11 = buffer;
          buffer = 0LL;
          *a4 = v11;
          *a3 = count;
        }
      }
      sub_1800E4E50((void **)&buffer);
    }
    ClosePackageInfo(packageInfoReference);
  }
  return (unsigned int)v7;
}
