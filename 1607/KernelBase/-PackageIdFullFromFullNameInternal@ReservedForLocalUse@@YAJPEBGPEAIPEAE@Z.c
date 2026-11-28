/*
 * XREFs of ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800B976C
 * Callers:
 *     PackageIdFromFullName @ 0x180013610 (PackageIdFromFullName.c)
 *     GetPackageId @ 0x1800B9DE0 (GetPackageId.c)
 * Callees:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18000C584 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18000CEA0 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000D498 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x18000DBF8 (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18000E330 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18000E854 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x180020DB0 (-Win32FromResult@@YAKJ@Z.c)
 *     ??$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@DependencyMiniRepository@0@@Z @ 0x18006D7C4 (--$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@Depend.c)
 *     ?NtCloseHandleHelper@Common@@YAXPEAX@Z @ 0x18006E520 (-NtCloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800B8F24 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x1800B96F4 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::PackageIdFullFromFullNameInternal(
        ReservedForLocalUse *this,
        unsigned __int16 *a2,
        struct PACKAGE_ID *a3,
        unsigned __int16 **a4)
{
  unsigned int v4; // edi
  signed int v7; // eax
  void *v8; // rdx
  signed int v9; // eax
  void *v10; // rdx
  unsigned __int16 *v11; // r14
  signed int v12; // eax
  unsigned __int16 *v13; // rdx
  unsigned int v14; // r15d
  PVOID BaseAddress; // [rsp+30h] [rbp-49h] BYREF
  Common *v17; // [rsp+38h] [rbp-41h] BYREF
  ARI *v18[2]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v19; // [rsp+50h] [rbp-29h]
  __int128 v20; // [rsp+60h] [rbp-19h]
  __int128 v21; // [rsp+70h] [rbp-9h]
  int v22; // [rsp+80h] [rbp+7h]
  int v23; // [rsp+84h] [rbp+Bh]
  __int64 v24; // [rsp+88h] [rbp+Fh]
  int v25; // [rsp+90h] [rbp+17h]
  __int64 v26; // [rsp+98h] [rbp+1Fh]
  __int64 v27; // [rsp+A0h] [rbp+27h]
  const unsigned __int16 *v28; // [rsp+E0h] [rbp+67h] BYREF
  ARI *v29; // [rsp+F8h] [rbp+7Fh] BYREF

  v4 = 0;
  if ( this && a2 && (!*(_DWORD *)a2 || a3) )
  {
    v29 = 0LL;
    v7 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, this, (const unsigned __int16 *)&v29, a4);
    if ( v7 < 0 )
    {
      v4 = Win32FromResult(v7);
LABEL_21:
      ARI::Free(v29, v8);
      return v4;
    }
    v17 = 0LL;
    v9 = ARI::DependencyMiniRepository::Open(
           (WCHAR *)v29,
           (unsigned __int16 *)&v28,
           (unsigned __int16 **)&BaseAddress,
           (void **)&v17);
    if ( v9 < 0 )
    {
      if ( (unsigned int)(v9 + 2147024894) <= 1 )
        v4 = 1168;
      else
        v4 = Win32FromResult(v9);
      goto LABEL_20;
    }
    v11 = (unsigned __int16 *)BaseAddress;
    v22 = -1;
    LOBYTE(v18[0]) = 0;
    v18[1] = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v23 = 0;
    v24 = 0LL;
    v25 = 0;
    v26 = 0LL;
    v27 = 0LL;
    v12 = ARI::ProcessPackageGraphEntry::Attach((ARI::ProcessPackageGraphEntry *)v18, (int *)BaseAddress, v29, 0);
    if ( v12 >= 0 )
    {
      if ( !(_QWORD)v21 )
      {
        ARI::DependencyMiniRepository::LogDMRSectionNotFound(v29, v13, v28, 0x47504544u, v11);
        v4 = 15701;
LABEL_19:
        ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(v18, v13);
        ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(v11);
LABEL_20:
        Common::NtCloseHandleHelper(v17, v10);
        goto LABEL_21;
      }
      if ( (_QWORD)v21 == -16LL )
      {
        v4 = 15701;
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          v29,
          (const unsigned __int16 *)0x3D55,
          v28,
          -16 - (_DWORD)v11,
          0x47504544u,
          v11);
        goto LABEL_19;
      }
      v14 = *(unsigned __int16 *)(v21 + 44)
          + *(unsigned __int16 *)(v21 + 46)
          + *(unsigned __int16 *)(v21 + 52)
          + *(_DWORD *)(v21 + 48)
          + 48;
      if ( *(_DWORD *)a2 < v14 )
      {
        v4 = 122;
LABEL_18:
        *(_DWORD *)a2 = v14;
        goto LABEL_19;
      }
      LODWORD(v28) = *(_DWORD *)a2 - 48;
      BaseAddress = &a3[1];
      v12 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
              (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v21 + 24),
              a3,
              (unsigned int *)&v28,
              (PWSTR *)&BaseAddress);
      if ( v12 >= 0 )
        goto LABEL_18;
    }
    v4 = Win32FromResult(v12);
    goto LABEL_19;
  }
  return 87LL;
}
