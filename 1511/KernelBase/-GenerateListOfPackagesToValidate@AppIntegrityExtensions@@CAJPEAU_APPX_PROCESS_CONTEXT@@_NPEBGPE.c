/*
 * XREFs of ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180039A80
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18003967C (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800BDDC0 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180023430 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18003464C (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     GetStagedPackageOrigin @ 0x1800357A0 (GetStagedPackageOrigin.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800377B8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180037A08 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180039F58 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z @ 0x18003B03C (-GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@.c)
 *     sub_18003B0E8 @ 0x18003B0E8 (sub_18003B0E8.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800434FC (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18007D068 (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     sub_1800BDBD4 @ 0x1800BDBD4 (sub_1800BDBD4.c)
 */

__int64 __fastcall AppIntegrityExtensions::GenerateListOfPackagesToValidate(
        struct _APPX_PROCESS_CONTEXT *this,
        char a2,
        unsigned __int16 *a3,
        void *a4,
        struct _SINGLE_LIST_ENTRY **a5,
        unsigned int *a6)
{
  struct _SINGLE_LIST_ENTRY **v7; // r15
  unsigned int *v8; // r12
  unsigned int v9; // r13d
  char *v10; // r14
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v11; // r8
  struct _SINGLE_LIST_ENTRY *v12; // rsi
  int DependencyGraph; // ebx
  __int64 v14; // rax
  char *v15; // r15
  unsigned int v16; // r12d
  __int64 v17; // rax
  char *FullName; // rax
  bool v19; // r8
  bool v20; // r9
  int IsFileSystemObjectTrustable; // eax
  int v22; // eax
  _SINGLE_LIST_ENTRY *v23; // rcx
  bool v25; // [rsp+20h] [rbp-1F8h]
  unsigned int v26; // [rsp+30h] [rbp-1E8h]
  bool v28; // [rsp+39h] [rbp-1DFh] BYREF
  bool v29; // [rsp+3Ah] [rbp-1DEh] BYREF
  struct _SINGLE_LIST_ENTRY **v30; // [rsp+40h] [rbp-1D8h]
  unsigned int *v31; // [rsp+48h] [rbp-1D0h]
  PVOID P; // [rsp+50h] [rbp-1C8h] BYREF
  PackageOrigin origin; // [rsp+58h] [rbp-1C0h] BYREF
  void *v34; // [rsp+60h] [rbp-1B8h]
  PVOID v35; // [rsp+68h] [rbp-1B0h]
  int v36; // [rsp+70h] [rbp-1A8h]
  struct _SINGLE_LIST_ENTRY *v37; // [rsp+78h] [rbp-1A0h]
  __int64 v38; // [rsp+80h] [rbp-198h] BYREF
  struct _SINGLE_LIST_ENTRY *v39; // [rsp+88h] [rbp-190h]
  void *v40; // [rsp+90h] [rbp-188h] BYREF
  void *v41; // [rsp+98h] [rbp-180h]
  unsigned int *v42; // [rsp+A0h] [rbp-178h]
  struct _SINGLE_LIST_ENTRY **v43; // [rsp+A8h] [rbp-170h]
  char *v44; // [rsp+B0h] [rbp-168h]
  unsigned __int16 *v45; // [rsp+B8h] [rbp-160h]
  PVOID v46; // [rsp+C0h] [rbp-158h]
  WCHAR packageFullName[128]; // [rsp+D0h] [rbp-148h] BYREF

  v41 = a4;
  v45 = a3;
  v7 = a5;
  v30 = a5;
  v43 = a5;
  v8 = a6;
  v31 = a6;
  v42 = a6;
  origin = PackageOrigin_Unknown;
  v9 = 0;
  v26 = 0;
  v10 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  P = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)8, &P);
  v12 = (struct _SINGLE_LIST_ENTRY *)P;
  if ( P )
    *(_QWORD *)P = 0LL;
  else
    v12 = 0LL;
  v37 = v12;
  if ( v12 )
  {
    v12->Next = 0LL;
    DependencyGraph = ReservedForLocalUse::GetDependencyGraph(this, (struct _APPX_PROCESS_CONTEXT *)&v38, v11);
    if ( DependencyGraph >= 0 )
    {
      v14 = v38;
      v15 = (char *)(v38 + 16);
      v16 = 0;
      v36 = 0;
      while ( 1 )
      {
        v44 = v15;
        if ( v16 >= *(_DWORD *)(v14 + 12) )
        {
          v7 = v30;
          v8 = v31;
          goto LABEL_43;
        }
        v39 = 0LL;
        if ( !v15 )
        {
          DependencyGraph = -2147418113;
          v7 = v30;
          v8 = v31;
          goto LABEL_43;
        }
        DependencyGraph = StringCchLengthW(
                            (const unsigned __int16 *)&v15[*((unsigned int *)v15 + 2) + 8],
                            0x8000LL,
                            (unsigned __int64 *)&P);
        if ( DependencyGraph < 0 )
        {
          v9 = v26;
          v7 = v30;
          v8 = v31;
          goto LABEL_43;
        }
        if ( !v10 )
          goto LABEL_12;
        if ( P > v35 )
          break;
LABEL_15:
        *(_WORD *)v10 = 0;
        FullName = (char *)ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v15 + 8));
        DependencyGraph = StringCchCopyW((char *)packageFullName, 128LL, FullName);
        if ( DependencyGraph < 0 )
        {
          v9 = v26;
          v7 = v30;
          v8 = v31;
          goto LABEL_43;
        }
        DependencyGraph = StringCchCopyW(v10, (__int64)v35 + 1, &v15[*((unsigned int *)v15 + 2) + 8]);
        if ( DependencyGraph < 0 )
        {
          v9 = v26;
          v7 = v30;
          v8 = v31;
          goto LABEL_43;
        }
        if ( GetStagedPackageOrigin(packageFullName, &origin) )
        {
          DependencyGraph = -2147009284;
          v9 = v26;
          v7 = v30;
          v8 = v31;
          goto LABEL_43;
        }
        if ( origin != PackageOrigin_Store )
          goto LABEL_24;
        if ( a2 )
        {
          DependencyGraph = AppIntegrityExtensions::PerformPathConsistencyChecks(
                              packageFullName,
                              (LPCWCH)v10,
                              v45,
                              &v29);
          if ( DependencyGraph < 0 )
          {
            v9 = v26;
            v7 = v30;
            v8 = v31;
            goto LABEL_43;
          }
          if ( !v29 )
          {
            DependencyGraph = -2147418113;
            v9 = v26;
            v7 = v30;
            v8 = v31;
            goto LABEL_43;
          }
        }
        IsFileSystemObjectTrustable = TrustLabelAceHelpers::IsFileSystemObjectTrustable(
                                        (const unsigned __int16 *)v10,
                                        v41,
                                        v19,
                                        v20,
                                        v25,
                                        &v28);
        DependencyGraph = IsFileSystemObjectTrustable;
        if ( IsFileSystemObjectTrustable < 0 )
        {
          ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
            &AppModelRuntimeAppIntegrityFailedToQueryDirectoryTrustState,
            packageFullName,
            IsFileSystemObjectTrustable);
          v9 = v26;
          v7 = v30;
          v8 = v31;
          goto LABEL_43;
        }
        if ( !v28 )
        {
          DependencyGraph = sub_1800BDBD4(packageFullName);
          if ( DependencyGraph < 0 )
          {
            v9 = v26;
            v7 = v30;
            v8 = v31;
            goto LABEL_43;
          }
          v23 = v39 + 1;
          v39[1].Next = v12->Next;
          v12->Next = v23;
          v9 = ++v26;
        }
        else
        {
LABEL_24:
          v9 = v26;
        }
        v36 = ++v16;
        if ( (*(_DWORD *)v15 & 3) != 0 )
          v22 = 4 - (*(_DWORD *)v15 & 3);
        else
          v22 = 0;
        v15 += (unsigned int)(*(_DWORD *)v15 + v22);
        v14 = v38;
      }
      Common::GlobalHeap::Free(v10);
      v34 = 0LL;
LABEL_12:
      v35 = P;
      v46 = P;
      v17 = 2LL * ((_QWORD)P + 1);
      if ( !is_mul_ok((unsigned __int64)P + 1, 2uLL) )
        v17 = -1LL;
      v40 = 0LL;
      DependencyGraph = Common::GlobalHeap::Alloc((ReservedForLocalUse *)v17, &v40);
      v10 = (char *)v40;
      v34 = v40;
      if ( DependencyGraph < 0 )
      {
        v10 = 0LL;
        v34 = 0LL;
        v9 = v26;
        v7 = v30;
        v8 = v31;
        goto LABEL_43;
      }
      goto LABEL_15;
    }
LABEL_43:
    if ( DependencyGraph >= 0 )
    {
      if ( v7 )
        *v7 = v12;
      *v8 = v9;
      goto LABEL_47;
    }
  }
  else
  {
    DependencyGraph = -2147024882;
  }
  if ( v12 )
  {
    sub_18003B0E8(v12);
    Common::GlobalHeap::Free(v12);
  }
LABEL_47:
  if ( v10 )
    Common::GlobalHeap::Free(v10);
  return (unsigned int)DependencyGraph;
}
