/*
 * XREFs of ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x1800330E8
 * Callers:
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180033740 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18002D2BC (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002EB24 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800309A0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180032EEC (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x180033710 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180034BE4 (-Free@ARI@@YAXPEAX@Z.c)
 */

int __fastcall ARI::DependencyMiniRepository::BuildFilenameForPackage(
        ARI::DependencyMiniRepository *this,
        __int64 a2,
        ARI::Internal *a3,
        unsigned __int16 *a4)
{
  int result; // eax
  char *v9; // rsi
  unsigned int *v10; // rax
  void *v11; // rdx
  unsigned __int16 *v12; // r9
  ARI *v13; // rbx
  signed int SystemMetadataPathForPackage; // eax
  unsigned int v15; // edi
  __int64 v16; // rax
  __int64 v17; // rbp
  __int64 v18; // r14
  wchar_t *v19; // rcx
  ARI *v20; // rax
  unsigned __int64 v21; // rsi
  char *v22; // rax
  unsigned __int16 *v23; // rdi
  void *v24; // rdx
  unsigned __int16 v25[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)v25 = 0;
  result = ARI::Internal::GetSystemMetadataPathForPackage(a3, v25, 0LL, a4);
  if ( result == 122 )
  {
    v9 = (char *)this + *(unsigned int *)v25 + 9;
    v10 = (unsigned int *)State::Allocate<unsigned short>(v9);
    v13 = (ARI *)v10;
    if ( v10 )
    {
      *(_DWORD *)v25 = (_DWORD)v9;
      SystemMetadataPathForPackage = ARI::Internal::GetSystemMetadataPathForPackage(a3, v25, v10, v12);
      v15 = SystemMetadataPathForPackage;
      if ( SystemMetadataPathForPackage )
      {
        if ( SystemMetadataPathForPackage > 0 )
          v15 = (unsigned __int16)SystemMetadataPathForPackage | 0x80070000;
        goto LABEL_6;
      }
      v16 = (unsigned int)(*(_DWORD *)v25 - 1);
      v17 = v16;
      v18 = (__int64)&v9[-v16];
      v19 = (wchar_t *)((char *)v13 + 2 * v16);
      if ( (unsigned __int64)v9 <= 0x104 )
        goto LABEL_5;
      if ( (unsigned int)v16 >= 4 && *(_QWORD *)L"\\\\?\\" == *(_QWORD *)v13 )
      {
        if ( (unsigned __int64)v9 > 0x8000 )
        {
LABEL_15:
          v15 = -2147024690;
          goto LABEL_6;
        }
LABEL_5:
        RtlStringCchPrintfW(v19, v18, L"\\%s.pckgdep", a2);
        v20 = v13;
        v13 = 0LL;
        v15 = 0;
        *(_QWORD *)a4 = v20;
LABEL_6:
        ARI::Free(v13, v11);
        return v15;
      }
      v21 = (unsigned __int64)(v9 + 4);
      if ( v21 > 0x8000 )
        goto LABEL_15;
      v22 = (char *)State::Allocate<unsigned short>(v21);
      v23 = (unsigned __int16 *)v22;
      if ( v22 )
      {
        RtlStringCchCopyW(v22, v21, (char *)L"\\\\?\\");
        RtlStringCchCatW(v23, v21, (char *)v13);
        if ( v13 != (ARI *)v23 )
        {
          ARI::Free(v13, v24);
          v13 = (ARI *)v23;
        }
        v19 = (wchar_t *)((char *)v13 + 2 * v17 + 8);
        goto LABEL_5;
      }
    }
    v15 = -2147024882;
    goto LABEL_6;
  }
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
