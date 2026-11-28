/*
 * XREFs of ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18001F45C
 * Callers:
 *     OpenPackageInfoByFullNameForUser @ 0x1800206C0 (OpenPackageInfoByFullNameForUser.c)
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180066E64 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800CBC4C (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18001F94C (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18001F998 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001FA38 (-Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ??$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@DependencyMiniRepository@0@_K@Z @ 0x18001FA80 (--$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@Depen.c)
 *     ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001FE34 (-Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180020484 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800204C8 (-Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180020684 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180020864 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     GetApplicationUserModelId @ 0x18006F5F0 (GetApplicationUserModelId.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     ?LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x1800CA83C (-LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800CAA2C (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800CABC0 (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x1800CAC3C (-LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z.c)
 *     ?LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800CAEF4 (-LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Attach(
        ARI::ProcessPackageGraphEntry *this,
        int *a2,
        ARI::DependencyMiniRepository *a3,
        int a4)
{
  int v7; // eax
  unsigned __int64 v8; // rdx
  int v9; // r8d
  __int64 v10; // r11
  unsigned int v11; // ebp
  _DWORD *v12; // rcx
  unsigned int v13; // r15d
  __int64 v14; // rax
  void *v15; // rcx
  __int64 v16; // rbp
  __int64 v17; // rax
  unsigned int v18; // r13d
  _DWORD *v19; // rcx
  __int64 v20; // rax
  void *v21; // rcx
  __int64 v22; // rbp
  __int64 v23; // rax
  unsigned int v24; // r12d
  unsigned int *v25; // r14
  ARI::DependencyMiniRepository::_TOC *v26; // rcx
  __int64 v27; // r10
  unsigned int AccessibleBytesForEntry; // eax
  ARI::DependencyMiniRepository::_MRT_RESOURCES *v29; // r10
  __int64 v30; // r10
  ARI::DependencyMiniRepository::_TOC *v32; // rcx
  unsigned int v33; // eax
  ARI::DependencyMiniRepository::_SECURITY_CONTEXT *v34; // r10
  int v35; // r10d
  ARI::DependencyMiniRepository::_TOC *v36; // rcx
  unsigned int v37; // eax
  LONG v38; // eax
  __int64 v39; // rax
  unsigned int v40; // ebp
  __int64 v41; // r15
  int v42; // eax
  ARI::DependencyMiniRepository::_TOC *v43; // rcx
  unsigned int v44; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v45; // r10
  int v46; // r10d
  unsigned int v47; // eax
  ARI::DependencyMiniRepository::_MRT_RESOURCES *v48; // r10
  ARI::DependencyMiniRepository::_TOC *v49; // rcx
  unsigned int v50; // eax
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v51; // r10
  __int64 v52; // r10
  _DWORD *v53; // r10
  unsigned __int64 v54; // r9
  unsigned __int16 *v55; // [rsp+20h] [rbp-178h]
  unsigned int v56; // [rsp+20h] [rbp-178h]
  unsigned __int16 *v57; // [rsp+28h] [rbp-170h]
  unsigned __int16 *v58; // [rsp+28h] [rbp-170h]
  void *v59; // [rsp+30h] [rbp-168h]
  UINT32 applicationUserModelIdLength; // [rsp+38h] [rbp-160h] BYREF
  WCHAR applicationUserModelId[136]; // [rsp+40h] [rbp-158h] BYREF

  LODWORD(v59) = a4;
  if ( a2 == *((int **)this + 1) )
    return 0LL;
  ARI::ProcessPackageGraphEntry::Free(this);
  v7 = ARI::DependencyMiniRepository::_HEADER::Verify((ARI::DependencyMiniRepository::_HEADER *)a2, (unsigned int)a2[2]);
  v10 = 0LL;
  v11 = v7;
  if ( v7 < 0 )
  {
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      a3,
      (const unsigned __int16 *)(unsigned int)v7,
      v9,
      0LL,
      0x38495241u,
      *((unsigned __int16 **)this + 1),
      v59);
    return v11;
  }
  *((_DWORD *)this + 17) = 0;
  *((_QWORD *)this + 2) = a2 + 4;
  v12 = a2 + 7;
  v13 = 0;
  HIDWORD(v59) = 0;
  if ( a2[6] )
  {
    v8 = (unsigned int)a2[6];
    do
    {
      if ( *v12 == 1347634514 )
        ++v13;
      v12 += 2;
      --v8;
    }
    while ( v8 );
    HIDWORD(v59) = v13;
    if ( v13 )
    {
      v14 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v13);
      v15 = (void *)*((_QWORD *)this + 9);
      v16 = v14;
      if ( v15 != (void *)v14 )
      {
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v15);
        *((_QWORD *)this + 9) = v16;
      }
      v10 = 0LL;
      if ( !*((_QWORD *)this + 9) )
        return 2147942414LL;
    }
  }
  v17 = *((_QWORD *)this + 2);
  v18 = 0;
  *((_DWORD *)this + 20) = 0;
  v19 = (_DWORD *)(v17 + 12);
  if ( *(_DWORD *)(v17 + 8) )
  {
    v8 = *(unsigned int *)(v17 + 8);
    do
    {
      if ( *v19 == 1095976274 )
        ++v18;
      v19 += 2;
      --v8;
    }
    while ( v8 );
    if ( v18 )
    {
      v20 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v18);
      v21 = (void *)*((_QWORD *)this + 11);
      v22 = v20;
      if ( v21 != (void *)v20 )
      {
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v21);
        *((_QWORD *)this + 11) = v22;
      }
      v10 = 0LL;
      if ( !*((_QWORD *)this + 11) )
        return 2147942414LL;
    }
  }
  v23 = *((_QWORD *)this + 2);
  v24 = 0;
  v25 = (unsigned int *)(v23 + 12);
  if ( !*(_DWORD *)(v23 + 8) )
  {
LABEL_39:
    *((_QWORD *)this + 1) = a2;
    *(_BYTE *)this = (unsigned __int8)v59 & 1;
    return 0LL;
  }
  while ( 1 )
  {
    switch ( *v25 )
    {
      case 0x41534552u:
        if ( *((_DWORD *)this + 20) == v18 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)0x3D55,
            a2[2],
            v25[1],
            0x41534552u,
            (unsigned __int16 *)a2,
            v59);
          return 15701LL;
        }
        AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                                    *((ARI::DependencyMiniRepository::_TOC **)this + 2),
                                    v24,
                                    a2[2]);
        v11 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v29, AccessibleBytesForEntry);
        if ( (v11 & 0x80000000) != 0 )
          goto LABEL_75;
        *(_QWORD *)(*((_QWORD *)this + 11) + 8LL * (unsigned int)(*((_DWORD *)this + 20))++) = v30;
        goto LABEL_38;
      case 0x384E484Au:
        if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
               *((ARI::DependencyMiniRepository::_TOC **)this + 2),
               v24,
               a2[2]) != 8
          || *v53 != 944654410 )
        {
          v58 = (unsigned __int16 *)a2;
          v54 = (unsigned int)((_DWORD)v53 - (_DWORD)a2);
          v56 = 944654410;
          goto LABEL_93;
        }
        goto LABEL_38;
      case 0x47504544u:
        if ( *((_QWORD *)this + 6) != v10 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            (const unsigned __int16 *)v8,
            a2[2],
            (unsigned int)(*((_DWORD *)this + 12) - (_DWORD)a2),
            0x47504544u,
            (unsigned __int16 *)a2,
            v59);
          return 15701LL;
        }
        v49 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
        *((_QWORD *)this + 6) = (char *)a2 + v25[1];
        v50 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v49, v24, a2[2]);
        v11 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::Verify(v51, v50);
        if ( (v11 & 0x80000000) != 0 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)v11,
            a2[2],
            (unsigned int)(v52 - (_DWORD)a2),
            0x47504544u,
            (unsigned __int16 *)a2,
            v59);
          return v11;
        }
        *((_QWORD *)this + 5) = v52 + 24;
        goto LABEL_38;
      case 0x544C054u:
        goto LABEL_30;
      case 0x50534552u:
        if ( *((_DWORD *)this + 17) == v13 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)0x3D55,
            a2[2],
            v25[1],
            0x50534552u,
            (unsigned __int16 *)a2,
            v59);
          return 15701LL;
        }
        v47 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                *((ARI::DependencyMiniRepository::_TOC **)this + 2),
                v24,
                a2[2]);
        v11 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v48, v47);
        if ( (v11 & 0x80000000) != 0 )
        {
LABEL_75:
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)v11,
            a2[2],
            (unsigned int)(v30 - (_DWORD)a2),
            0x50534552u,
            (unsigned __int16 *)a2,
            v59);
          return v11;
        }
        *(_QWORD *)(*((_QWORD *)this + 9) + 8LL * (unsigned int)(*((_DWORD *)this + 17))++) = v30;
        goto LABEL_38;
      case 0x50544C41u:
        if ( *((_QWORD *)this + 3) != v10 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            (const unsigned __int16 *)v8,
            a2[2],
            (unsigned int)(*((_DWORD *)this + 6) - (_DWORD)a2),
            0x50544C41u,
            (unsigned __int16 *)a2,
            v59);
          return 2147958101LL;
        }
        v43 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
        *((_QWORD *)this + 3) = (char *)a2 + v25[1];
        v44 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v43, v24, a2[2]);
        v11 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v45, v44);
        if ( (v11 & 0x80000000) != 0 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)v11,
            a2[2],
            (unsigned int)(v46 - (_DWORD)a2),
            0x50544C41u,
            (unsigned __int16 *)a2,
            v59);
          return v11;
        }
        goto LABEL_38;
    }
    if ( *v25 == 1397772353 )
      break;
    if ( *v25 == 1414287444 )
    {
LABEL_30:
      if ( *((_QWORD *)this + 12) != v10 )
      {
        ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
          a3,
          (const unsigned __int16 *)v8,
          a2[2],
          (unsigned int)(*((_DWORD *)this + 24) - (_DWORD)a2),
          0x544C5054u,
          (unsigned __int16 *)a2,
          v59);
        return 2147958101LL;
      }
      v26 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
      *((_QWORD *)this + 12) = (char *)a2 + v25[1];
      if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v26, v24, a2[2]) < 0x20
        || *(_DWORD *)v27 != 1414287444 && *(_DWORD *)v27 != 88391764
        || *(_QWORD *)(v27 + 16) > *(_QWORD *)(v27 + 24) )
      {
        v58 = (unsigned __int16 *)a2;
        v56 = 1414287444;
        goto LABEL_85;
      }
      goto LABEL_38;
    }
    if ( *v25 != 1430472019 )
    {
      ARI::DependencyMiniRepository::LogDMRUnknownSectionFound(
        a3,
        (const unsigned __int16 *)v8,
        a2[2],
        v25[1],
        *v25,
        (unsigned __int16 *)a2,
        v59);
      return 2147958101LL;
    }
    if ( *((_QWORD *)this + 4) != v10 )
    {
      ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
        a3,
        (const unsigned __int16 *)v8,
        a2[2],
        (unsigned int)(*((_DWORD *)this + 8) - (_DWORD)a2),
        0x55434553u,
        (unsigned __int16 *)a2,
        v59);
      return 2147958101LL;
    }
    v32 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 4) = (char *)a2 + v25[1];
    v33 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v32, v24, a2[2]);
    v11 = ARI::DependencyMiniRepository::_SECURITY_CONTEXT::Verify(v34, v33);
    if ( (v11 & 0x80000000) != 0 )
    {
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        a3,
        (const unsigned __int16 *)v11,
        a2[2],
        (unsigned int)(v35 - (_DWORD)a2),
        0x55434553u,
        (unsigned __int16 *)a2,
        v59);
      return v11;
    }
LABEL_38:
    ++v24;
    v25 += 2;
    if ( v24 >= *(_DWORD *)(*((_QWORD *)this + 2) + 8LL) )
      goto LABEL_39;
  }
  if ( *((_QWORD *)this + 7) != v10 )
  {
    ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
      a3,
      (const unsigned __int16 *)v8,
      a2[2],
      (unsigned int)(*((_DWORD *)this + 14) - (_DWORD)a2),
      0x53505041u,
      (unsigned __int16 *)a2,
      v59);
    return 2147958101LL;
  }
  v36 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 7) = (char *)a2 + v25[1];
  v37 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v36, v24, a2[2]);
  if ( v37 < 0x10
    || *(_DWORD *)v27 != 1397772353
    || *(_DWORD *)(v27 + 4) > v37
    || (*(_BYTE *)(v27 + 4) & 3) != 0
    || (unsigned int)(*(_DWORD *)(v27 + 12) - 1) > 0x63 )
  {
    v58 = (unsigned __int16 *)a2;
    v56 = 1397772353;
LABEL_85:
    v54 = (unsigned int)(v27 - (_DWORD)a2);
LABEL_93:
    ARI::DependencyMiniRepository::LogDMRCorrupt(a3, (const unsigned __int16 *)0x80073D55LL, a2[2], v54, v56, v58, v59);
    return 2147958101LL;
  }
  *((_DWORD *)this + 16) = -1;
  if ( ((unsigned __int8)v59 & 2) == 0 )
    goto LABEL_38;
  applicationUserModelIdLength = 130;
  v38 = GetApplicationUserModelId((HANDLE)0xFFFFFFFFFFFFFFFFLL, &applicationUserModelIdLength, applicationUserModelId);
  v10 = 0LL;
  v11 = v38;
  if ( !v38 )
  {
    v39 = *((_QWORD *)this + 7);
    v40 = 0;
    v41 = v39 + 16;
    if ( *(_DWORD *)(v39 + 12) )
    {
      while ( 1 )
      {
        v42 = _wcsicmp((const wchar_t *)(v41 + 36), applicationUserModelId);
        v10 = 0LL;
        if ( !v42 )
          break;
        ++v40;
        v41 += *(_DWORD *)v41 + ((*(_DWORD *)v41 & 3) != 0 ? 4 - (*(_DWORD *)v41 & 3u) : 0);
        if ( v40 >= *(_DWORD *)(*((_QWORD *)this + 7) + 12LL) )
          goto LABEL_56;
      }
      *((_DWORD *)this + 16) = v40;
    }
LABEL_56:
    if ( *((_DWORD *)this + 16) == -1 && ((unsigned __int8)v59 & 4) != 0 )
    {
      ARI::DependencyMiniRepository::LogDMRApplicationNotFound(
        a3,
        (const unsigned __int16 *)0x80070490LL,
        a2[2],
        (unsigned __int64)applicationUserModelId,
        (const unsigned __int16 *)a2,
        v57);
      return 2147943568LL;
    }
    v13 = HIDWORD(v59);
    goto LABEL_38;
  }
  if ( ((unsigned __int8)v59 & 4) == 0 )
    goto LABEL_38;
  if ( v38 > 0 )
    v11 = (unsigned __int16)v38 | 0x80070000;
  ARI::DependencyMiniRepository::LogDMRGetApplicationIdentityFailed(
    a3,
    (const unsigned __int16 *)v11,
    a2[2],
    (unsigned __int64)a2,
    v55);
  return v11;
}
