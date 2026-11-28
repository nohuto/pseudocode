/*
 * XREFs of ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18005133C
 * Callers:
 *     OpenPackageInfoByFullNameForUser @ 0x1800529C0 (OpenPackageInfoByFullNameForUser.c)
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180054A78 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800D14FC (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x1800517CC (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x180051818 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z @ 0x1800518B8 (-CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z.c)
 *     ?Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800518E4 (-Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ??$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@DependencyMiniRepository@0@_K@Z @ 0x18005192C (--$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@Depen.c)
 *     ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800522C0 (-Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180052784 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800527C8 (-Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180052984 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180052B78 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     GetApplicationUserModelId @ 0x180054460 (GetApplicationUserModelId.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x1800D007C (-LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800D026C (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800D0400 (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x1800D047C (-LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z.c)
 *     ?LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800D0730 (-LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Attach(
        ARI::ProcessPackageGraphEntry *this,
        int *a2,
        ARI::DependencyMiniRepository *a3,
        char a4)
{
  unsigned int v8; // ebp
  int v9; // r8d
  unsigned int v10; // eax
  int v11; // r11d
  unsigned int v12; // r15d
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rbp
  ARI::DependencyMiniRepository::_TOC *v16; // rcx
  unsigned int v17; // eax
  const unsigned __int16 *v18; // rdx
  __int64 v19; // r11
  unsigned int v20; // ecx
  __int64 v21; // rax
  void *v22; // rcx
  __int64 v23; // rbp
  __int64 v24; // rax
  unsigned int v25; // r13d
  unsigned int *v26; // r14
  unsigned int v27; // eax
  ARI::DependencyMiniRepository::_TOC *v28; // rcx
  __int64 v29; // r10
  unsigned int AccessibleBytesForEntry; // eax
  ARI::DependencyMiniRepository::_MRT_RESOURCES *v31; // r10
  __int64 v32; // r10
  ARI::DependencyMiniRepository::_TOC *v33; // rcx
  unsigned int v34; // eax
  ARI::DependencyMiniRepository::_SECURITY_CONTEXT *v35; // r10
  int v36; // r10d
  ARI::DependencyMiniRepository::_TOC *v37; // rcx
  unsigned int v38; // eax
  LONG v39; // eax
  __int64 v40; // rax
  unsigned int v41; // ebp
  __int64 v42; // r15
  int v43; // eax
  ARI::DependencyMiniRepository::_TOC *v44; // rcx
  unsigned int v45; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v46; // r10
  int v47; // r10d
  unsigned int v48; // eax
  ARI::DependencyMiniRepository::_MRT_RESOURCES *v49; // r10
  ARI::DependencyMiniRepository::_TOC *v50; // rcx
  unsigned int v51; // eax
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v52; // r10
  __int64 v53; // r10
  _DWORD *v54; // r10
  unsigned __int64 v56; // r9
  unsigned __int16 *v57; // [rsp+20h] [rbp-178h]
  unsigned int v58; // [rsp+20h] [rbp-178h]
  unsigned __int16 *v59; // [rsp+28h] [rbp-170h]
  unsigned __int16 *v60; // [rsp+28h] [rbp-170h]
  void *v61; // [rsp+30h] [rbp-168h]
  void *v62; // [rsp+30h] [rbp-168h]
  UINT32 applicationUserModelIdLength; // [rsp+38h] [rbp-160h] BYREF
  WCHAR applicationUserModelId[136]; // [rsp+40h] [rbp-158h] BYREF

  if ( a2 == *((int **)this + 1) )
    return 0LL;
  ARI::ProcessPackageGraphEntry::Free(this);
  v8 = ARI::DependencyMiniRepository::_HEADER::Verify((ARI::DependencyMiniRepository::_HEADER *)a2, (unsigned int)a2[2]);
  if ( (v8 & 0x80000000) != 0 )
  {
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      a3,
      (const unsigned __int16 *)v8,
      v9,
      0LL,
      0x38495241u,
      *((unsigned __int16 **)this + 1),
      v61);
    return v8;
  }
  *((_DWORD *)this + 17) = 0;
  *((_QWORD *)this + 2) = a2 + 4;
  v10 = ARI::DependencyMiniRepository::_TOC::CountEntries((ARI::DependencyMiniRepository::_TOC *)(a2 + 4), 0x50534552u);
  v12 = v10;
  LODWORD(v62) = v10;
  if ( v10 )
  {
    v13 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v10);
    v14 = (void *)*((_QWORD *)this + 9);
    v15 = v13;
    if ( v14 != (void *)v13 )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v14);
      *((_QWORD *)this + 9) = v15;
    }
    v11 = 0;
    if ( !*((_QWORD *)this + 9) )
      return 2147942414LL;
  }
  v16 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
  *((_DWORD *)this + 20) = v11;
  v17 = ARI::DependencyMiniRepository::_TOC::CountEntries(v16, 0x41534552u);
  v20 = v17;
  HIDWORD(v62) = v17;
  if ( !v17 )
    goto LABEL_12;
  v21 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v17);
  v22 = (void *)*((_QWORD *)this + 11);
  v23 = v21;
  if ( v22 != (void *)v21 )
  {
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v22);
    *((_QWORD *)this + 11) = v23;
  }
  v19 = 0LL;
  if ( !*((_QWORD *)this + 11) )
    return 2147942414LL;
  v20 = HIDWORD(v62);
LABEL_12:
  v24 = *((_QWORD *)this + 2);
  v25 = v19;
  v26 = (unsigned int *)(v24 + 12);
  if ( *(_DWORD *)(v24 + 8) <= (unsigned int)v19 )
  {
LABEL_59:
    *((_QWORD *)this + 1) = a2;
    *(_BYTE *)this = a4 & 1;
    return 0LL;
  }
  while ( 1 )
  {
    v27 = *v26;
    if ( *v26 == 1095976274 )
    {
      if ( *((_DWORD *)this + 20) == v20 )
      {
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          a3,
          (const unsigned __int16 *)0x3D55,
          a2[2],
          v26[1],
          0x41534552u,
          (unsigned __int16 *)a2,
          v62);
        return 15701LL;
      }
      AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                                  *((ARI::DependencyMiniRepository::_TOC **)this + 2),
                                  v25,
                                  a2[2]);
      v8 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v31, AccessibleBytesForEntry);
      if ( (v8 & 0x80000000) != 0 )
        goto LABEL_67;
      *(_QWORD *)(*((_QWORD *)this + 11) + 8LL * (unsigned int)(*((_DWORD *)this + 20))++) = v32;
      goto LABEL_29;
    }
    switch ( v27 )
    {
      case 0x384E484Au:
        if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
               *((ARI::DependencyMiniRepository::_TOC **)this + 2),
               v25,
               a2[2]) != 8
          || *v54 != 944654410 )
        {
          v60 = (unsigned __int16 *)a2;
          v56 = (unsigned int)((_DWORD)v54 - (_DWORD)a2);
          v58 = 944654410;
          goto LABEL_85;
        }
        goto LABEL_29;
      case 0x47504544u:
        if ( *((_QWORD *)this + 6) != v19 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            v18,
            a2[2],
            (unsigned int)(*((_DWORD *)this + 12) - (_DWORD)a2),
            0x47504544u,
            (unsigned __int16 *)a2,
            v62);
          return 15701LL;
        }
        v50 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
        *((_QWORD *)this + 6) = (char *)a2 + v26[1];
        v51 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v50, v25, a2[2]);
        v8 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::Verify(v52, v51);
        if ( (v8 & 0x80000000) != 0 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)v8,
            a2[2],
            (unsigned int)(v53 - (_DWORD)a2),
            0x47504544u,
            (unsigned __int16 *)a2,
            v62);
          return v8;
        }
        *((_QWORD *)this + 5) = v53 + 24;
        goto LABEL_29;
      case 0x544C054u:
        goto LABEL_21;
      case 0x50534552u:
        if ( *((_DWORD *)this + 17) == v12 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)0x3D55,
            a2[2],
            v26[1],
            0x50534552u,
            (unsigned __int16 *)a2,
            v62);
          return 15701LL;
        }
        v48 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                *((ARI::DependencyMiniRepository::_TOC **)this + 2),
                v25,
                a2[2]);
        v8 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v49, v48);
        if ( (v8 & 0x80000000) != 0 )
        {
LABEL_67:
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)v8,
            a2[2],
            (unsigned int)(v32 - (_DWORD)a2),
            0x50534552u,
            (unsigned __int16 *)a2,
            v62);
          return v8;
        }
        *(_QWORD *)(*((_QWORD *)this + 9) + 8LL * (unsigned int)(*((_DWORD *)this + 17))++) = v32;
        goto LABEL_29;
      case 0x50544C41u:
        if ( *((_QWORD *)this + 3) != v19 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            v18,
            a2[2],
            (unsigned int)(*((_DWORD *)this + 6) - (_DWORD)a2),
            0x50544C41u,
            (unsigned __int16 *)a2,
            v62);
          return 2147958101LL;
        }
        v44 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
        *((_QWORD *)this + 3) = (char *)a2 + v26[1];
        v45 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v44, v25, a2[2]);
        v8 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v46, v45);
        if ( (v8 & 0x80000000) != 0 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)v8,
            a2[2],
            (unsigned int)(v47 - (_DWORD)a2),
            0x50544C41u,
            (unsigned __int16 *)a2,
            v62);
          return v8;
        }
        goto LABEL_29;
    }
    if ( v27 == 1397772353 )
      break;
    if ( v27 == 1414287444 )
    {
LABEL_21:
      if ( *((_QWORD *)this + 12) != v19 )
      {
        ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
          a3,
          v18,
          a2[2],
          (unsigned int)(*((_DWORD *)this + 24) - (_DWORD)a2),
          0x544C5054u,
          (unsigned __int16 *)a2,
          v62);
        return 2147958101LL;
      }
      v28 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
      *((_QWORD *)this + 12) = (char *)a2 + v26[1];
      if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v28, v25, a2[2]) < 0x20
        || *(_DWORD *)v29 != 1414287444 && *(_DWORD *)v29 != 88391764
        || *(_QWORD *)(v29 + 16) > *(_QWORD *)(v29 + 24) )
      {
        v60 = (unsigned __int16 *)a2;
        v58 = 1414287444;
        goto LABEL_77;
      }
      goto LABEL_29;
    }
    if ( v27 != 1430472019 )
    {
      ARI::DependencyMiniRepository::LogDMRUnknownSectionFound(a3, v18, a2[2], v26[1], v27, (unsigned __int16 *)a2, v62);
      return 2147958101LL;
    }
    if ( *((_QWORD *)this + 4) != v19 )
    {
      ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
        a3,
        v18,
        a2[2],
        (unsigned int)(*((_DWORD *)this + 8) - (_DWORD)a2),
        0x55434553u,
        (unsigned __int16 *)a2,
        v62);
      return 2147958101LL;
    }
    v33 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 4) = (char *)a2 + v26[1];
    v34 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v33, v25, a2[2]);
    v8 = ARI::DependencyMiniRepository::_SECURITY_CONTEXT::Verify(v35, v34);
    if ( (v8 & 0x80000000) != 0 )
    {
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        a3,
        (const unsigned __int16 *)v8,
        a2[2],
        (unsigned int)(v36 - (_DWORD)a2),
        0x55434553u,
        (unsigned __int16 *)a2,
        v62);
      return v8;
    }
LABEL_29:
    ++v25;
    v26 += 2;
    if ( v25 >= *(_DWORD *)(*((_QWORD *)this + 2) + 8LL) )
      goto LABEL_59;
    v20 = HIDWORD(v62);
  }
  if ( *((_QWORD *)this + 7) != v19 )
  {
    ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
      a3,
      v18,
      a2[2],
      (unsigned int)(*((_DWORD *)this + 14) - (_DWORD)a2),
      0x53505041u,
      (unsigned __int16 *)a2,
      v62);
    return 2147958101LL;
  }
  v37 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 7) = (char *)a2 + v26[1];
  v38 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v37, v25, a2[2]);
  if ( v38 < 0x10
    || *(_DWORD *)v29 != 1397772353
    || *(_DWORD *)(v29 + 4) > v38
    || (*(_BYTE *)(v29 + 4) & 3) != 0
    || (unsigned int)(*(_DWORD *)(v29 + 12) - 1) > 0x63 )
  {
    v60 = (unsigned __int16 *)a2;
    v58 = 1397772353;
LABEL_77:
    v56 = (unsigned int)(v29 - (_DWORD)a2);
LABEL_85:
    ARI::DependencyMiniRepository::LogDMRCorrupt(a3, (const unsigned __int16 *)0x80073D55LL, a2[2], v56, v58, v60, v62);
    return 2147958101LL;
  }
  *((_DWORD *)this + 16) = -1;
  if ( (a4 & 2) == 0 )
    goto LABEL_29;
  applicationUserModelIdLength = 130;
  v39 = GetApplicationUserModelId((HANDLE)0xFFFFFFFFFFFFFFFFLL, &applicationUserModelIdLength, applicationUserModelId);
  v19 = 0LL;
  v8 = v39;
  if ( !v39 )
  {
    v40 = *((_QWORD *)this + 7);
    v41 = 0;
    v42 = v40 + 16;
    if ( *(_DWORD *)(v40 + 12) )
    {
      while ( 1 )
      {
        v43 = _wcsicmp((const wchar_t *)(v42 + 36), applicationUserModelId);
        v19 = 0LL;
        if ( !v43 )
          break;
        ++v41;
        v42 += *(_DWORD *)v42 + ((*(_DWORD *)v42 & 3) != 0 ? 4 - (*(_DWORD *)v42 & 3u) : 0);
        if ( v41 >= *(_DWORD *)(*((_QWORD *)this + 7) + 12LL) )
          goto LABEL_62;
      }
      *((_DWORD *)this + 16) = v41;
    }
LABEL_62:
    if ( *((_DWORD *)this + 16) == -1 && (a4 & 4) != 0 )
    {
      ARI::DependencyMiniRepository::LogDMRApplicationNotFound(
        a3,
        (const unsigned __int16 *)0x80070490LL,
        a2[2],
        (unsigned __int64)applicationUserModelId,
        (const unsigned __int16 *)a2,
        v59);
      return 2147943568LL;
    }
    v12 = (unsigned int)v62;
    goto LABEL_29;
  }
  if ( (a4 & 4) == 0 )
    goto LABEL_29;
  if ( v39 > 0 )
    v8 = (unsigned __int16)v39 | 0x80070000;
  ARI::DependencyMiniRepository::LogDMRGetApplicationIdentityFailed(
    a3,
    (const unsigned __int16 *)v8,
    a2[2],
    (unsigned __int64)a2,
    v57);
  return v8;
}
