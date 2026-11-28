/*
 * XREFs of ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800CBC4C
 * Callers:
 *     PackageIdFromFullName @ 0x180019AA0 (PackageIdFromFullName.c)
 *     GetPackageId @ 0x1800CC780 (GetPackageId.c)
 * Callees:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180013CD4 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18001F45C (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18001F970 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x1800200B0 (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180020524 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180020864 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800CAA2C (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x1800CBBD8 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::PackageIdFullFromFullNameInternal(
        ReservedForLocalUse *this,
        unsigned __int16 *a2,
        struct PACKAGE_ID *a3,
        unsigned __int16 **a4)
{
  signed int v6; // eax
  unsigned int v7; // edi
  signed int v8; // eax
  unsigned __int16 *v9; // r14
  int v10; // eax
  const unsigned __int16 *v11; // rdx
  unsigned int v12; // r15d
  PVOID BaseAddress; // [rsp+30h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-41h] BYREF
  PVOID v16[2]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v17; // [rsp+50h] [rbp-29h]
  __int128 v18; // [rsp+60h] [rbp-19h]
  __int128 v19; // [rsp+70h] [rbp-9h]
  int v20; // [rsp+80h] [rbp+7h]
  int v21; // [rsp+84h] [rbp+Bh]
  __int64 v22; // [rsp+88h] [rbp+Fh]
  int v23; // [rsp+90h] [rbp+17h]
  __int64 v24; // [rsp+98h] [rbp+1Fh]
  __int64 v25; // [rsp+A0h] [rbp+27h]
  const unsigned __int16 *v26; // [rsp+E0h] [rbp+67h] BYREF
  PVOID P; // [rsp+F8h] [rbp+7Fh] BYREF

  if ( this && a2 && (!*(_DWORD *)a2 || a3) )
  {
    P = 0LL;
    v6 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, this, (const unsigned __int16 *)&P, a4);
    v7 = v6;
    if ( v6 < 0 )
    {
      if ( (v6 & 0x1FFF0000) == 0x70000 )
        v7 = (unsigned __int16)v6;
LABEL_29:
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
      return v7;
    }
    Handle = 0LL;
    v8 = ARI::DependencyMiniRepository::Open(
           (WCHAR *)P,
           (unsigned __int16 *)&v26,
           (unsigned __int16 **)&BaseAddress,
           &Handle);
    v7 = v8;
    if ( v8 < 0 )
    {
      if ( (unsigned int)(v8 + 2147024894) <= 1 )
      {
        v7 = 1168;
      }
      else if ( (v8 & 0x1FFF0000) == 0x70000 )
      {
        v7 = (unsigned __int16)v8;
      }
LABEL_27:
      if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        NtClose(Handle);
      goto LABEL_29;
    }
    v9 = (unsigned __int16 *)BaseAddress;
    v16[1] = 0LL;
    v20 = -1;
    v21 = 0;
    v22 = 0LL;
    v23 = 0;
    v24 = 0LL;
    v25 = 0LL;
    LOBYTE(v16[0]) = 0;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v10 = ARI::ProcessPackageGraphEntry::Attach(
            (ARI::ProcessPackageGraphEntry *)v16,
            (int *)BaseAddress,
            (ARI::DependencyMiniRepository *)P,
            0);
    v7 = v10;
    if ( v10 >= 0 )
    {
      if ( !(_QWORD)v19 )
      {
        ARI::DependencyMiniRepository::LogDMRSectionNotFound(
          (ARI::DependencyMiniRepository *)P,
          v11,
          v26,
          0x47504544u,
          v9);
        v7 = 15701;
        goto LABEL_25;
      }
      if ( (_QWORD)v19 == -16LL )
      {
        v7 = 15701;
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          (ARI::DependencyMiniRepository *)P,
          (const unsigned __int16 *)0x3D55,
          v26,
          -16 - (_DWORD)v9,
          0x47504544u,
          v9);
        goto LABEL_25;
      }
      v12 = *(unsigned __int16 *)(v19 + 44)
          + *(unsigned __int16 *)(v19 + 46)
          + *(unsigned __int16 *)(v19 + 52)
          + *(_DWORD *)(v19 + 48)
          + 48;
      if ( *(_DWORD *)a2 < v12 )
      {
        v7 = 122;
LABEL_24:
        *(_DWORD *)a2 = v12;
LABEL_25:
        ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(v16);
        if ( v9 )
          NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v9);
        goto LABEL_27;
      }
      LODWORD(v26) = *(_DWORD *)a2 - 48;
      BaseAddress = &a3[1];
      v10 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
              (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v19 + 24),
              a3,
              (unsigned int *)&v26,
              (PWSTR *)&BaseAddress);
      v7 = v10;
      if ( v10 >= 0 )
      {
        v7 = 0;
        goto LABEL_24;
      }
    }
    if ( (v10 & 0x1FFF0000) == 0x70000 )
      v7 = (unsigned __int16)v7;
    goto LABEL_25;
  }
  return 87LL;
}
