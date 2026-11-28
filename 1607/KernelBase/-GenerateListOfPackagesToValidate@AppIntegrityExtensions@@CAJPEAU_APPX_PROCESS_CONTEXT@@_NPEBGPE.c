/*
 * XREFs of ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180009D24
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18001EC88 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800BE320 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180009A0C (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x18000ABAC (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z @ 0x18000B294 (-GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18000DF40 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     GetStagedPackageOrigin @ 0x180020D40 (GetStagedPackageOrigin.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180022900 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031D10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x1800742A4 (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18007D578 (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x1800BE10C (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 */

__int64 __fastcall AppIntegrityExtensions::GenerateListOfPackagesToValidate(
        struct _APPX_PROCESS_CONTEXT *a1,
        char a2,
        unsigned __int16 *a3,
        void *a4,
        struct _SINGLE_LIST_ENTRY **a5,
        unsigned int *a6)
{
  struct _SINGLE_LIST_ENTRY **v7; // r12
  unsigned int v8; // r13d
  _WORD *v9; // r15
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v10; // r8
  struct _SINGLE_LIST_ENTRY *v11; // rsi
  int DependencyGraph; // eax
  signed int v13; // ebx
  __int64 v14; // rax
  _DWORD *v15; // r12
  unsigned int v16; // r8d
  int v17; // eax
  unsigned __int64 v18; // rax
  const unsigned __int16 *FullName; // rax
  int v20; // eax
  int v21; // eax
  bool v22; // r8
  bool v23; // r9
  int v24; // eax
  int IsFileSystemObjectTrustable; // eax
  int v26; // eax
  unsigned int *v27; // rax
  int PackageEntry; // eax
  _SINGLE_LIST_ENTRY *v29; // rcx
  bool v31; // [rsp+20h] [rbp-1E8h]
  unsigned int v32; // [rsp+30h] [rbp-1D8h]
  bool v34; // [rsp+39h] [rbp-1CFh] BYREF
  bool v35; // [rsp+3Ah] [rbp-1CEh] BYREF
  unsigned int *v36; // [rsp+40h] [rbp-1C8h]
  struct _SINGLE_LIST_ENTRY **v37; // [rsp+48h] [rbp-1C0h]
  PackageOrigin origin; // [rsp+50h] [rbp-1B8h] BYREF
  int v39; // [rsp+54h] [rbp-1B4h]
  PVOID P; // [rsp+58h] [rbp-1B0h] BYREF
  void *v41; // [rsp+60h] [rbp-1A8h]
  PVOID v42; // [rsp+68h] [rbp-1A0h]
  void *v43; // [rsp+70h] [rbp-198h] BYREF
  struct _SINGLE_LIST_ENTRY *v44; // [rsp+78h] [rbp-190h]
  _QWORD v45[2]; // [rsp+80h] [rbp-188h] BYREF
  unsigned __int16 *v46; // [rsp+90h] [rbp-178h]
  void *v47; // [rsp+98h] [rbp-170h]
  _DWORD *v48; // [rsp+A0h] [rbp-168h]
  struct _SINGLE_LIST_ENTRY **v49; // [rsp+A8h] [rbp-160h]
  unsigned int *v50; // [rsp+B0h] [rbp-158h]
  PVOID v51; // [rsp+B8h] [rbp-150h]
  WCHAR packageFullName[128]; // [rsp+C0h] [rbp-148h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v47 = a4;
  v46 = a3;
  v7 = a5;
  v37 = a5;
  v49 = a5;
  v36 = a6;
  v50 = a6;
  origin = PackageOrigin_Unknown;
  v8 = 0;
  v32 = 0;
  v9 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  P = 0LL;
  Common::GlobalHeap::Alloc(8uLL, &P);
  v11 = (struct _SINGLE_LIST_ENTRY *)P;
  if ( P )
    *(_QWORD *)P = 0LL;
  else
    v11 = 0LL;
  v45[1] = v11;
  if ( !v11 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x281,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x8007000ELL);
    v13 = -2147024882;
    goto LABEL_64;
  }
  v11->Next = 0LL;
  DependencyGraph = ReservedForLocalUse::GetDependencyGraph(a1, (struct _APPX_PROCESS_CONTEXT *)v45, v10);
  v13 = DependencyGraph;
  if ( DependencyGraph < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x291,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)DependencyGraph);
  if ( v13 < 0 )
  {
    v27 = v36;
    goto LABEL_55;
  }
  v14 = v45[0];
  v15 = (_DWORD *)(v45[0] + 16LL);
  v16 = 0;
  v39 = 0;
  while ( 1 )
  {
    v48 = v15;
    if ( v16 >= *(_DWORD *)(v14 + 12) )
      break;
    v44 = 0LL;
    if ( !v15 )
    {
      v13 = -2147418113;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x299,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x8000FFFFLL);
      v7 = v37;
      v27 = v36;
      goto LABEL_55;
    }
    v17 = StringCchLengthW(
            (const unsigned __int16 *)((char *)v15 + (unsigned int)v15[2] + 8),
            0x8000uLL,
            (unsigned __int64 *)&P);
    v13 = v17;
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2A7,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v17);
    if ( v13 < 0 )
    {
      v8 = v32;
      v7 = v37;
      v27 = v36;
      goto LABEL_55;
    }
    if ( !v9 )
      goto LABEL_16;
    if ( P > v42 )
    {
      Common::GlobalHeap::Free(v9);
      v41 = 0LL;
LABEL_16:
      v42 = P;
      v51 = P;
      v18 = 2LL * ((_QWORD)P + 1);
      if ( !is_mul_ok((unsigned __int64)P + 1, 2uLL) )
        v18 = -1LL;
      v43 = 0LL;
      Common::GlobalHeap::Alloc(v18, &v43);
      v9 = v43;
      v41 = v43;
      v13 = v43 == 0LL ? 0x8007000E : 0;
      if ( !v43 )
      {
        v9 = 0LL;
        v41 = 0LL;
        v8 = v32;
        v7 = v37;
        v27 = v36;
        goto LABEL_55;
      }
    }
    *v9 = 0;
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v15 + 2));
    v20 = StringCchCopyW(packageFullName, 0x80uLL, FullName);
    v13 = v20;
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BE,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v20);
    if ( v13 < 0 )
    {
      v8 = v32;
      v7 = v37;
      v27 = v36;
      goto LABEL_55;
    }
    v21 = StringCchCopyW(
            v9,
            (unsigned __int64)v42 + 1,
            (const unsigned __int16 *)((char *)v15 + (unsigned int)v15[2] + 8));
    v13 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BF,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v21);
    if ( v13 < 0 )
    {
      v8 = v32;
      v7 = v37;
      v27 = v36;
      goto LABEL_55;
    }
    if ( GetStagedPackageOrigin(packageFullName, &origin) )
    {
      v13 = -2147009284;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C6,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x80073CFCLL);
      v8 = v32;
      v7 = v37;
      v27 = v36;
      goto LABEL_55;
    }
    if ( origin != PackageOrigin_Store )
      goto LABEL_34;
    if ( a2 )
    {
      v24 = AppIntegrityExtensions::PerformPathConsistencyChecks(packageFullName, v9, v46, &v34);
      v13 = v24;
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2D5,
          (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)(unsigned int)v24);
      if ( v13 < 0 )
      {
        v8 = v32;
        v7 = v37;
        v27 = v36;
        goto LABEL_55;
      }
      if ( !v34 )
      {
        v13 = -2147418113;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2D6,
          (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)0x8000FFFFLL);
        v8 = v32;
        v7 = v37;
        v27 = v36;
        goto LABEL_55;
      }
    }
    IsFileSystemObjectTrustable = TrustLabelAceHelpers::IsFileSystemObjectTrustable(v9, v47, v22, v23, v31, &v35);
    v13 = IsFileSystemObjectTrustable;
    if ( IsFileSystemObjectTrustable < 0 )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppModelRuntimeAppIntegrityFailedToQueryDirectoryTrustState,
        packageFullName,
        IsFileSystemObjectTrustable);
      v8 = v32;
      v7 = v37;
      v27 = v36;
      goto LABEL_55;
    }
    if ( !v35 )
    {
      PackageEntry = ReservedForLocalUse::PackageListEntry::CreatePackageEntry(packageFullName);
      v13 = PackageEntry;
      if ( PackageEntry < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2E8,
          (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)(unsigned int)PackageEntry);
      if ( v13 < 0 )
      {
        v8 = v32;
        v7 = v37;
        v27 = v36;
        goto LABEL_55;
      }
      v29 = v44 + 1;
      v44[1].Next = v11->Next;
      v11->Next = v29;
      v8 = ++v32;
    }
    else
    {
LABEL_34:
      v8 = v32;
    }
    v16 = ++v39;
    if ( (*v15 & 3) != 0 )
      v26 = 4 - (*v15 & 3);
    else
      v26 = 0;
    v15 = (_DWORD *)((char *)v15 + (unsigned int)(*v15 + v26));
    v14 = v45[0];
  }
  v7 = v37;
  v27 = v36;
LABEL_55:
  if ( v13 >= 0 )
  {
    if ( v7 )
      *v7 = v11;
    *v27 = v8;
    goto LABEL_59;
  }
LABEL_64:
  if ( v11 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v11);
    Common::GlobalHeap::Free(v11);
  }
LABEL_59:
  if ( v9 )
    Common::GlobalHeap::Free(v9);
  return (unsigned int)v13;
}
