/*
 * XREFs of ?PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YA_NPEBG0@Z @ 0x180591128
 * Callers:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x180150C9C (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180275324 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

bool __fastcall CallerIdentity::PackageRelativeAppIDExistsInPackageFullName(
        PCWSTR packageFullName,
        PCWSTR packageRelativeApplicationId,
        const unsigned __int16 *a3)
{
  bool v5; // si
  LONG v6; // eax
  bool v7; // sf
  LONG v8; // eax
  bool v9; // sf
  LONG PackageApplicationIds; // eax
  bool v11; // sf
  BYTE *v12; // rdi
  __int64 v13; // rbx
  int v14; // eax
  UINT32 bufferLength; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 count; // [rsp+34h] [rbp-CCh] BYREF
  BYTE *buffer; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 applicationUserModelIdLength; // [rsp+44h] [rbp-BCh] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR applicationUserModelId[136]; // [rsp+E0h] [rbp-20h] BYREF

  packageFamilyNameLength = 65;
  v5 = 0;
  v6 = PackageFamilyNameFromFullName(packageFullName, &packageFamilyNameLength, packageFamilyName);
  v7 = v6 < 0;
  if ( v6 > 0 )
    v7 = 1;
  if ( !v7 )
  {
    applicationUserModelIdLength = 130;
    v8 = FormatApplicationUserModelId(
           packageFamilyName,
           packageRelativeApplicationId,
           &applicationUserModelIdLength,
           applicationUserModelId);
    v9 = v8 < 0;
    if ( v8 > 0 )
      v9 = 1;
    if ( !v9 && OpenPackageInfoByFullName(packageFullName, 0, &packageInfoReference) >= 0 )
    {
      count = 0;
      bufferLength = 0;
      if ( GetPackageApplicationIds(packageInfoReference, &bufferLength, 0LL, &count) == 122 )
      {
        buffer = 0LL;
        if ( is_mul_ok(bufferLength, 1uLL)
          && (int)CTCoAllocPolicy::Alloc((void *)bufferLength, 1, bufferLength, (void **)&buffer) >= 0 )
        {
          PackageApplicationIds = GetPackageApplicationIds(packageInfoReference, &bufferLength, buffer, &count);
          v11 = PackageApplicationIds < 0;
          if ( PackageApplicationIds > 0 )
            v11 = 1;
          if ( !v11 )
          {
            v12 = buffer;
            v13 = 0LL;
            do
            {
              if ( (unsigned int)v13 >= count )
                break;
              v14 = CompareStringOrdinal(*(LPCWCH *)&v12[8 * v13], -1, applicationUserModelId, -1, 0);
              v5 = v14 == 2;
              v13 = (unsigned int)(v13 + 1);
            }
            while ( v14 != 2 );
          }
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
      }
      ClosePackageInfo(packageInfoReference);
    }
  }
  return v5;
}
