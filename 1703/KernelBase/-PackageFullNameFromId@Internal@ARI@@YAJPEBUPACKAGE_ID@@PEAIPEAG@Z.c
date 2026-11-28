/*
 * XREFs of ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18006DBFC
 * Callers:
 *     PackageFullNameFromId @ 0x180007AD0 (PackageFullNameFromId.c)
 *     ?PackageFullNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@_KPEAIPEAG@Z @ 0x18006DB68 (-PackageFullNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@_KPEAIPEAG@Z.c)
 *     VerifyPackageId @ 0x1800CBEB0 (VerifyPackageId.c)
 *     GetPackagePath @ 0x1800CC820 (GetPackagePath.c)
 * Callees:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180019A38 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?IsCharacterValid@ReservedForLocalUse@@YA_NG@Z @ 0x18001BE8C (-IsCharacterValid@ReservedForLocalUse@@YA_NG@Z.c)
 *     ?IsPublisherIdValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x18006DDA0 (-IsPublisherIdValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     ?FormatArchitecture@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z @ 0x18006DE18 (-FormatArchitecture@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z.c)
 *     ?FormatVersion@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z @ 0x18006DE9C (-FormatVersion@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z.c)
 *     ?FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x18006DF04 (-FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x18006E200 (-HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x18006E4B0 (-IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall ARI::Internal::PackageFullNameFromId(
        ARI::Internal *this,
        const struct PACKAGE_ID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  ReservedForLocalUse *v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // rdi
  __int64 v10; // rdi
  ReservedForLocalUse *v11; // rcx
  __int64 v12; // rdi
  unsigned int *v13; // r8
  __int64 v14; // rdi
  const unsigned __int16 *v15; // rdx
  __int64 v16; // rdi
  unsigned int v17; // eax
  unsigned int v18; // esi
  __int64 v19; // rdi
  __int64 v20; // rdi
  ReservedForLocalUse *v21; // rcx
  bool IsPublisherIdValid; // al
  const void *v23; // rdx
  unsigned int v24; // edi
  bool v26; // zf
  unsigned int v27; // r11d
  const unsigned __int16 *v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int16 v32; // r10
  int v33; // eax
  unsigned int v34; // ecx
  unsigned __int16 *v35; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v36; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v37; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v38; // [rsp+28h] [rbp-D8h]
  unsigned int v39; // [rsp+30h] [rbp-D0h] BYREF
  ReservedForLocalUse *v40; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int Src[64]; // [rsp+40h] [rbp-C0h] BYREF

  if ( !this || !a2 || a2->reserved && !a3 )
    return 87LL;
  v7 = (ReservedForLocalUse *)*((_QWORD *)this + 2);
  v39 = 0;
  if ( !ReservedForLocalUse::FormatName(v7, (const unsigned __int16 *)a2, (unsigned int)&v39, Src, v35) )
    return 87LL;
  v8 = v39;
  *((_WORD *)Src + v39) = 95;
  v9 = v8 + 1;
  if ( !ReservedForLocalUse::FormatVersion(
          (ARI::Internal *)((char *)this + 8),
          (const struct PACKAGE_VERSION *)(unsigned int)(127 - v9),
          (unsigned int)&v39,
          (unsigned int *)((char *)Src + 2 * v9),
          v36) )
    return 87LL;
  v10 = v39 + (unsigned int)v9;
  v11 = (ReservedForLocalUse *)*((unsigned int *)this + 1);
  *((_WORD *)Src + v10) = 95;
  v12 = (unsigned int)(v10 + 1);
  if ( !ReservedForLocalUse::FormatArchitecture(
          v11,
          127 - v12,
          (unsigned int)&v39,
          (unsigned int *)((char *)Src + 2 * v12),
          v37) )
    return 87LL;
  v14 = v39 + (unsigned int)v12;
  v15 = (const unsigned __int16 *)*((_QWORD *)this + 4);
  *((_WORD *)Src + v14) = 95;
  v16 = (unsigned int)(v14 + 1);
  v17 = 127 - v16;
  if ( v15 && *v15 )
  {
    if ( *v15 != 126 || v15[1] )
    {
      v27 = 30;
      v28 = v15;
      v18 = 0;
      if ( v17 < 0x1E )
        v27 = 127 - v16;
      while ( v18 < v27 && ReservedForLocalUse::IsCharacterValid((ReservedForLocalUse *)*v28) )
      {
        *(_WORD *)(v31 + v30) = v32;
        ++v18;
        v28 = (const unsigned __int16 *)(v30 + 2);
        if ( !*v28 )
        {
          v26 = ReservedForLocalUse::IsStringProhibited((ReservedForLocalUse *)v18, v29, v28) == 0;
          goto LABEL_23;
        }
      }
      return 87LL;
    }
    if ( !v17 )
      return 87LL;
    v26 = *((_DWORD *)this + 1) == 11;
    v18 = 1;
    *((_WORD *)Src + v16) = 126;
LABEL_23:
    if ( !v26 )
      return 87LL;
  }
  else
  {
    v18 = 0;
  }
  v19 = v18 + (unsigned int)v16;
  *((_WORD *)Src + v19) = 95;
  v20 = (unsigned int)(v19 + 1);
  v21 = (ReservedForLocalUse *)*((_QWORD *)this + 5);
  v39 = v20;
  if ( v21 )
    IsPublisherIdValid = ReservedForLocalUse::IsPublisherIdValid(v21, (const unsigned __int16 *)&v40, v13);
  else
    IsPublisherIdValid = ReservedForLocalUse::IsPublisherValid(
                           *((ReservedForLocalUse **)this + 3),
                           (const unsigned __int16 *)&v40,
                           v13);
  if ( !IsPublisherIdValid )
    return 87LL;
  if ( a2->reserved < (unsigned int)(v20 + 14) )
  {
    a2->reserved = v20 + 14;
    return 122LL;
  }
  else
  {
    v23 = (const void *)*((_QWORD *)this + 5);
    if ( v23 )
    {
      memcpy_0((char *)Src + 2 * v20, v23, 2LL * (unsigned int)v40);
      v24 = v20 + 13;
LABEL_16:
      memcpy_0(a3, Src, 2LL * v24);
      *((_WORD *)a3 + v24) = 0;
      a2->reserved = v24 + 1;
      return 0LL;
    }
    v33 = ReservedForLocalUse::HashThePublisher(
            (ReservedForLocalUse *)(unsigned int)v40,
            *((_QWORD *)this + 3),
            (const unsigned __int16 *)0x7F,
            (unsigned int)&v39,
            Src,
            v38);
    v34 = v33;
    if ( v33 >= 0 )
    {
      v24 = v39;
      goto LABEL_16;
    }
    if ( (v33 & 0x1FFF0000) == 0x70000 )
      return (unsigned __int16)v33;
    return v34;
  }
}
