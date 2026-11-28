/*
 * XREFs of ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180050ED0
 * Callers:
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180051F00 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18004FC3C (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180050D80 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180050FE8 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x180051FE0 (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180052B78 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::BuildFilenameForPackage(
        ARI::DependencyMiniRepository *this,
        __int64 a2,
        ARI::Internal *a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax
  char *v9; // rsi
  unsigned int *v10; // rax
  unsigned __int16 *v11; // r9
  unsigned __int16 *v12; // rbx
  int SystemMetadataPathForPackage; // eax
  unsigned int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // r14
  wchar_t *v18; // r10
  unsigned __int64 v19; // rsi
  unsigned __int16 *v20; // r12
  unsigned __int64 v21; // r8
  unsigned __int16 *v22; // rcx
  unsigned __int16 v23; // ax
  unsigned __int16 *v24; // rax
  unsigned __int16 v25[2]; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)v25 = 0;
  result = ARI::Internal::GetSystemMetadataPathForPackage(a3, v25, 0LL, a4);
  if ( (_DWORD)result == 122 )
  {
    v9 = (char *)this + *(unsigned int *)v25 + 9;
    v10 = (unsigned int *)ARI::Allocate<unsigned short>(v9);
    v12 = (unsigned __int16 *)v10;
    if ( v10 )
    {
      *(_DWORD *)v25 = (_DWORD)v9;
      SystemMetadataPathForPackage = ARI::Internal::GetSystemMetadataPathForPackage(a3, v25, v10, v11);
      v14 = SystemMetadataPathForPackage;
      if ( SystemMetadataPathForPackage )
      {
        if ( SystemMetadataPathForPackage > 0 )
          v14 = (unsigned __int16)SystemMetadataPathForPackage | 0x80070000;
        goto LABEL_6;
      }
      v15 = (unsigned int)(*(_DWORD *)v25 - 1);
      v16 = (__int64)&v9[-v15];
      v17 = v15;
      v18 = &v12[v15];
      if ( (unsigned __int64)v9 <= 0x104 )
        goto LABEL_5;
      if ( (unsigned int)v15 >= 4 && *(_QWORD *)L"\\\\?\\" == *(_QWORD *)v12 )
      {
        if ( (unsigned __int64)v9 > 0x8000 )
        {
LABEL_15:
          v14 = -2147024690;
          goto LABEL_6;
        }
LABEL_5:
        RtlStringCchPrintfW(v18, v16, L"\\%s.pckgdep", a2);
        v14 = 0;
        *(_QWORD *)a4 = v12;
        v12 = 0LL;
LABEL_6:
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v12);
        return v14;
      }
      v19 = (unsigned __int64)(v9 + 4);
      if ( v19 > 0x8000 )
        goto LABEL_15;
      v20 = (unsigned __int16 *)ARI::Allocate<unsigned short>(v19);
      if ( v20 )
      {
        if ( v19 - 1 > 0x7FFFFFFE )
        {
          if ( v19 )
            *v20 = 0;
        }
        else
        {
          v21 = v19;
          v22 = v20;
          do
          {
            if ( !(2147483646 - v19 + v21) )
              break;
            v23 = *(unsigned __int16 *)((char *)v22 + (char *)L"\\\\?\\" - (char *)v20);
            if ( !v23 )
              break;
            *v22++ = v23;
            --v21;
          }
          while ( v21 );
          v24 = v22 - 1;
          if ( v21 )
            v24 = v22;
          *v24 = 0;
        }
        RtlStringCchCatW(v20, v19, (char *)v12);
        if ( v12 != v20 )
        {
          AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v12);
          v12 = v20;
        }
        v18 = &v12[v17 + 4];
        goto LABEL_5;
      }
    }
    v14 = -2147024882;
    goto LABEL_6;
  }
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
