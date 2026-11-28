/*
 * XREFs of GetPackagePathOnVolume @ 0x1800BA100
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180030764 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x180032BEC (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     GetPackageVolumeSisPath @ 0x18003A790 (GetPackageVolumeSisPath.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

signed int __fastcall GetPackagePathOnVolume(unsigned int a1, ARI::Internal *a2, unsigned int *a3, BYTE *a4)
{
  NTSTATUS v8; // eax
  DWORD v9; // r11d
  signed int result; // eax
  unsigned int v11; // edi
  BYTE *v12; // rcx
  size_t v13; // r8
  DWORD v14; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-10h] BYREF

  if ( (unsigned int)ARI::Internal::VerifyPackageFullName(a2, (const unsigned __int16 *)a2) || !a3 || *a3 && !a4 )
    return 87;
  v8 = RtlStringCchLengthW((const unsigned __int16 *)a2, 0x80uLL, &v15);
  if ( v8 >= 0 )
  {
    v14 = v9;
    result = GetPackageVolumeSisPath(a1, &v14, a4);
    if ( result )
    {
      if ( result == 122 )
        *a3 = v14 + v15 + 1;
    }
    else
    {
      v11 = v15 + v14 + 1;
      if ( *a3 >= v11 )
      {
        v12 = &a4[2 * v14];
        v13 = 2 * v15 + 2;
        *((_WORD *)v12 - 1) = asc_1800D097C[0];
        memcpy_0(v12, a2, v13);
        result = 0;
        *a3 = v11;
      }
      else
      {
        *a3 = v11;
        return 122;
      }
    }
  }
  else
  {
    result = RtlNtStatusToDosErrorNoTeb(v8);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
