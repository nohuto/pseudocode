/*
 * XREFs of ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180014D30
 * Callers:
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180014998 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180016DE0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180017384 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001F2E4 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18001F394 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180020864 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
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
  unsigned __int64 v16; // rdi
  __int64 v17; // r14
  wchar_t *v18; // r10
  bool v19; // cf
  bool v20; // cl
  unsigned __int64 v21; // rsi
  unsigned __int16 *v22; // r12
  unsigned __int64 v23; // rdx
  unsigned __int16 *v24; // rcx
  unsigned __int16 v25; // ax
  unsigned __int16 v26[2]; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)v26 = 0;
  result = ARI::Internal::GetSystemMetadataPathForPackage(a3, v26, 0LL, a4);
  if ( (_DWORD)result == 122 )
  {
    v9 = (char *)this + *(unsigned int *)v26 + 9;
    v10 = (unsigned int *)State::Allocate<unsigned short>(v9);
    v12 = (unsigned __int16 *)v10;
    if ( v10 )
    {
      *(_DWORD *)v26 = (_DWORD)v9;
      SystemMetadataPathForPackage = ARI::Internal::GetSystemMetadataPathForPackage(a3, v26, v10, v11);
      v14 = SystemMetadataPathForPackage;
      if ( SystemMetadataPathForPackage )
      {
        if ( SystemMetadataPathForPackage > 0 )
          v14 = (unsigned __int16)SystemMetadataPathForPackage | 0x80070000;
        goto LABEL_6;
      }
      v15 = (unsigned int)(*(_DWORD *)v26 - 1);
      v16 = (unsigned __int64)&v9[-v15];
      v17 = v15;
      v18 = &v12[v15];
      if ( (unsigned __int64)v9 <= 0x104 )
        goto LABEL_5;
      v19 = (unsigned int)v15 < 4;
      v20 = 0;
      if ( !v19 )
        v20 = *(_QWORD *)L"\\\\?\\" == *(_QWORD *)v12;
      if ( v20 )
      {
        if ( (unsigned __int64)v9 > 0x8000 )
        {
LABEL_16:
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
      v21 = (unsigned __int64)(v9 + 4);
      if ( v21 > 0x8000 )
        goto LABEL_16;
      v22 = (unsigned __int16 *)State::Allocate<unsigned short>(v21);
      if ( v22 )
      {
        if ( v21 - 1 > 0x7FFFFFFE )
        {
          if ( v21 )
            *v22 = 0;
        }
        else
        {
          v23 = v21;
          v24 = v22;
          while ( 2147483646 - v21 + v23 )
          {
            v25 = *(unsigned __int16 *)((char *)v24 + (char *)L"\\\\?\\" - (char *)v22);
            if ( !v25 )
              break;
            *v24++ = v25;
            if ( !--v23 )
              goto LABEL_27;
          }
          if ( v23 )
            goto LABEL_28;
LABEL_27:
          --v24;
LABEL_28:
          *v24 = 0;
        }
        RtlStringCchCatW(v22, v21, v12);
        if ( v12 != v22 )
        {
          AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v12);
          v12 = v22;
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
