/*
 * XREFs of sub_18057F8A4 @ 0x18057F8A4
 * Callers:
 *     sub_18056137C @ 0x18056137C (sub_18056137C.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_1801EC314 @ 0x1801EC314 (sub_1801EC314.c)
 */

__int64 __fastcall sub_18057F8A4(PCWSTR packageFamilyName, _QWORD *a2)
{
  int PackagesByPackageFamily; // eax
  bool v5; // sf
  int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rcx
  PWSTR *v9; // rbx
  int v10; // eax
  LONG v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  const WCHAR *v14; // r8
  unsigned __int64 v15; // r9
  WCHAR *buffer; // [rsp+20h] [rbp-20h]
  PWSTR *v18; // [rsp+30h] [rbp-10h] BYREF
  UINT32 count; // [rsp+88h] [rbp+48h] BYREF
  UINT32 bufferLength; // [rsp+90h] [rbp+50h] BYREF
  WCHAR *v21; // [rsp+98h] [rbp+58h] BYREF

  *a2 = 0LL;
  count = 0;
  bufferLength = 0;
  PackagesByPackageFamily = GetPackagesByPackageFamily(packageFamilyName, &count, 0LL, &bufferLength, 0LL);
  v5 = PackagesByPackageFamily < 0;
  if ( PackagesByPackageFamily > 0 )
  {
    PackagesByPackageFamily = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
    v5 = PackagesByPackageFamily < 0;
  }
  if ( v5 || count )
  {
    if ( PackagesByPackageFamily == -2147024774 )
    {
      unknown_libname_1(&v21);
      v6 = sub_1801EC314(v7, 1, bufferLength, (void **)&v21);
      if ( v6 >= 0 )
      {
        v9 = 0LL;
        if ( count == 1 )
        {
          v18 = 0LL;
          if ( is_mul_ok(1uLL, 8uLL) )
          {
            v10 = sub_18004A584(v8, 1, 8uLL, (void **)&v18);
            v9 = v18;
            v6 = v10;
          }
          else
          {
            v6 = -2147024362;
          }
        }
        else
        {
          v6 = -2147418113;
        }
        if ( v6 >= 0 )
        {
          v11 = GetPackagesByPackageFamily(packageFamilyName, &count, v9, &bufferLength, v21);
          v6 = v11;
          if ( v11 > 0 )
            v6 = (unsigned __int16)v11 | 0x80070000;
          if ( v6 >= 0 )
          {
            v14 = *v9;
            v15 = -1LL;
            do
              ++v15;
            while ( v14[v15] );
            v6 = sub_1800B2050(v13, v12, v14, v15, (__int64)buffer, a2);
          }
        }
        CoTaskMemFree(v9);
      }
      sub_1800E4E50((void **)&v21);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v6;
}
