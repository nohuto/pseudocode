/*
 * XREFs of ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180052BDC
 * Callers:
 *     ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180050018 (-GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     GetSystemMetadataPathForPackageFamily @ 0x1800D2570 (GetSystemMetadataPathForPackageFamily.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800D6D34 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18005114C (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18005124C (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z @ 0x180052CCC (-VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

signed int __fastcall ARI::Internal::GetSystemMetadataPathForPackageFamily(
        ARI::Internal *this,
        unsigned __int16 *a2,
        BYTE *a3,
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
  v7 = RtlStringCchLengthW((const unsigned __int16 *)this, 65LL, v14);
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
        *(_OWORD *)&a3[2 * v15 - 2] = *(_OWORD *)"\\\x00F\x00a\x00m\x00i\x00l\x00i\x00e\x00s\x00\\";
        *(_DWORD *)&a3[2 * v12 + 14] = *(_DWORD *)"s\x00\\";
        memcpy_0(&a3[2 * v12 + 18], this, v13);
        result = 0;
        *(_DWORD *)a2 = v11;
      }
    }
  }
  return result;
}
