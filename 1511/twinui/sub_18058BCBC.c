/*
 * XREFs of sub_18058BCBC @ 0x18058BCBC
 * Callers:
 *     sub_18058C1B0 @ 0x18058C1B0 (sub_18058C1B0.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 */

__int64 __fastcall sub_18058BCBC(const WCHAR *a1, void **a2)
{
  LONG v4; // eax
  int v5; // ebx
  LONG PackageInfo; // eax
  __int64 v7; // rcx
  LONG v8; // eax
  UINT32 *count; // [rsp+20h] [rbp-28h]
  int counta; // [rsp+20h] [rbp-28h]
  UINT32 bufferLength; // [rsp+58h] [rbp+10h] BYREF
  UINT32 v13; // [rsp+60h] [rbp+18h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  v4 = OpenPackageInfoByFullName(a1, 0, &packageInfoReference);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 < 0 )
  {
    if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
    {
      counta = v5;
      sub_180229D34(*((_QWORD *)RequestContext + 2), 0xDu, &stru_1806D9BC8, (const wchar_t *)a1, counta);
    }
  }
  else
  {
    bufferLength = 0;
    v13 = 0;
    PackageInfo = GetPackageInfo(packageInfoReference, 0, &bufferLength, 0LL, &v13);
    v5 = PackageInfo;
    if ( PackageInfo > 0 )
      v5 = (unsigned __int16)PackageInfo | 0x80070000;
    if ( v5 == -2147024774 )
    {
      v5 = sub_18004A584(v7, 1, bufferLength, a2);
      if ( v5 >= 0 )
      {
        v8 = GetPackageInfo(packageInfoReference, 0, &bufferLength, (BYTE *)*a2, &v13);
        v5 = v8;
        if ( v8 > 0 )
          v5 = (unsigned __int16)v8 | 0x80070000;
        if ( v5 >= 0 )
        {
          if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
          {
            LODWORD(count) = v5;
            sub_180229D34(*((_QWORD *)RequestContext + 2), 0xCu, &stru_1806D9BC8, (const wchar_t *)a1, count);
          }
        }
        else
        {
          CoTaskMemFree(*a2);
          *a2 = 0LL;
        }
      }
    }
    ClosePackageInfo(packageInfoReference);
  }
  return (unsigned int)v5;
}
