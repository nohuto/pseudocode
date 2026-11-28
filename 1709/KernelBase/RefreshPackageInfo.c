/*
 * XREFs of RefreshPackageInfo @ 0x1800D0810
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x1800517CC (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x180051954 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180052824 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180052984 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180052B78 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetCurrentPackageFullName @ 0x180053E00 (GetCurrentPackageFullName.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180054310 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180054A78 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x1800CFFDC (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800D026C (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x1800D055C (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800D2578 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 */

__int64 __fastcall RefreshPackageInfo(unsigned __int16 *a1)
{
  struct _PEB *v1; // rdi
  unsigned __int16 **v4; // r9
  int v5; // eax
  ARI::DependencyMiniRepository *v6; // rbx
  unsigned int v7; // ebp
  __int64 v8; // rdx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r15
  ARI::DependencyMiniRepository::_HEADER *PackageDependencyData; // r15
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  ARI::DependencyMiniRepository *v13; // rcx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v14; // rax
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v15; // rsi
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v16; // rdi
  ARI::DependencyMiniRepository *v17; // rdx
  int DependendencyMiniRepository; // eax
  int updated; // eax
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r9
  UINT32 packageFullNameLength; // [rsp+30h] [rbp-158h] BYREF
  PVOID P; // [rsp+38h] [rbp-150h] BYREF
  unsigned __int16 v24[4]; // [rsp+40h] [rbp-148h] BYREF
  WCHAR packageFullName[128]; // [rsp+50h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v1 = NtCurrentPeb();
  if ( (v1->BitField & 0x10) == 0 )
    return 15700LL;
  if ( a1 )
  {
    RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
    if ( ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageInGraph(
           *((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)ARI::Globals::ppg + 6),
           a1) )
    {
      RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
      return 0LL;
    }
    RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  }
  packageFullNameLength = 128;
  GetCurrentPackageFullName(&packageFullNameLength, packageFullName);
  RtlAcquireSRWLockExclusive(&ARI::Globals::packageInfoLock);
  P = 0LL;
  v5 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
         0LL,
         (ARI::Internal *)packageFullName,
         (unsigned __int16 *)&P,
         v4);
  v6 = (ARI::DependencyMiniRepository *)P;
  v7 = v5;
  if ( v5 >= 0 )
  {
    ProcessParameters = v1->ProcessParameters;
    *(_QWORD *)v24 = 0LL;
    v5 = ARI::DependencyMiniRepository::Open(
           (WCHAR *)P,
           v24,
           (unsigned __int16 **)&ProcessParameters->PackageDependencyData,
           0LL);
    v7 = v5;
    if ( v5 >= 0 )
    {
      PackageDependencyData = (ARI::DependencyMiniRepository::_HEADER *)ProcessParameters->PackageDependencyData;
      v11 = ARI::DependencyMiniRepository::_HEADER::Verify(PackageDependencyData, *(unsigned __int64 *)v24);
      v7 = v11;
      if ( v11 >= 0 )
      {
        v14 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)ARI::Allocate<unsigned char>(0x68uLL);
        v15 = v14;
        if ( v14 )
        {
          *((_DWORD *)v14 + 16) = -1;
          *(_BYTE *)v14 = 0;
          v14[1] = 0LL;
          v14[2] = 0LL;
          v14[3] = 0LL;
          v14[4] = 0LL;
          v14[5] = 0LL;
          v14[6] = 0LL;
          v14[7] = 0LL;
          *((_DWORD *)v14 + 17) = 0;
          v14[9] = 0LL;
          *((_DWORD *)v14 + 20) = 0;
          v14[11] = 0LL;
          v14[12] = 0LL;
        }
        else
        {
          v15 = 0LL;
        }
        v16 = v15;
        if ( v15 )
        {
          v17 = (ARI::DependencyMiniRepository *)L"<PEB>";
          if ( v6 )
            v17 = v6;
          DependendencyMiniRepository = ARI::Globals::LoadDependendencyMiniRepository(
                                          PackageDependencyData,
                                          v17,
                                          (struct ARI::ProcessPackageGraphEntry *)v15);
          v7 = DependendencyMiniRepository;
          if ( DependendencyMiniRepository >= 0 )
          {
            if ( ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageInGraph(v15[6], a1) )
            {
              ARI::ProcessPackageGraphEntry::Free((PVOID *)ARI::Globals::ppg);
              v16 = 0LL;
              ARI::Globals::ppg = (ReservedForLocalUse *)v15;
              updated = ARI::Globals::UpdateLoaderAlternatePath();
              v7 = updated;
              if ( updated >= 0 )
                v7 = 0;
              else
                ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
                  v6,
                  (const unsigned __int16 *)(unsigned int)updated,
                  v20,
                  v21);
            }
            else
            {
              v7 = 15700;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x80,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
              (const char *)(unsigned int)DependendencyMiniRepository);
          }
        }
        else
        {
          v7 = -2147024882;
        }
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v16);
      }
      else
      {
        v13 = (ARI::DependencyMiniRepository *)L"<PEB>";
        if ( v6 )
          v13 = v6;
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          v13,
          (const unsigned __int16 *)(unsigned int)v11,
          v12,
          0,
          0x38495241u,
          (unsigned __int16 *)PackageDependencyData);
      }
      goto LABEL_31;
    }
    v8 = 115LL;
  }
  else
  {
    v8 = 112LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)v5);
LABEL_31:
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v6);
  RtlReleaseSRWLockExclusive(&ARI::Globals::packageInfoLock);
  return v7;
}
