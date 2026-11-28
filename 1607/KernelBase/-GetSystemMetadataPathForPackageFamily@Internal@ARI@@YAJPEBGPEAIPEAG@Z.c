/*
 * XREFs of ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000C9F0
 * Callers:
 *     ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18000FDD0 (-GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     GetSystemMetadataPathForPackageFamily @ 0x1800BA270 (GetSystemMetadataPathForPackageFamily.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800BDBF8 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     ?VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z @ 0x18000CAE4 (-VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180010BB8 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180012F3C (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

signed int __fastcall ARI::Internal::GetSystemMetadataPathForPackageFamily(
        ARI::Internal *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  NTSTATUS v7; // eax
  unsigned __int16 *v8; // r8
  unsigned int v9; // r11d
  signed int result; // eax
  unsigned int v11; // edi
  __int64 v12; // rcx
  size_t v13; // r8
  unsigned __int64 v14[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)ARI::Internal::VerifyPackageFamilyName(this, a2) || !a2 || *(_DWORD *)a2 && !a3 )
    return 87;
  v7 = RtlStringCchLengthW((const unsigned __int16 *)this, 0x41uLL, v14);
  if ( v7 < 0 )
  {
    result = RtlNtStatusToDosErrorNoTeb(v7);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    v15 = v9;
    result = ARI::Internal::GetSystemMetadataPath((ARI::Internal *)&v15, a3, v8);
    if ( result )
    {
      if ( result == 122 )
        *(_DWORD *)a2 = v15 + LODWORD(v14[0]) + 10;
    }
    else
    {
      v11 = LODWORD(v14[0]) + v15 + 10;
      if ( *(_DWORD *)a2 < v11 )
      {
        *(_DWORD *)a2 = v11;
        return 122;
      }
      else
      {
        v12 = v15;
        v13 = 2 * v14[0] + 2;
        *(_OWORD *)((char *)a3 + 2 * v15 - 2) = *(_OWORD *)L"\\Families\\";
        *(unsigned int *)((char *)a3 + 2 * v12 + 14) = *(_DWORD *)L"s\\";
        memcpy_0((char *)a3 + 2 * v12 + 18, this, v13);
        result = 0;
        *(_DWORD *)a2 = v11;
      }
    }
  }
  return result;
}
