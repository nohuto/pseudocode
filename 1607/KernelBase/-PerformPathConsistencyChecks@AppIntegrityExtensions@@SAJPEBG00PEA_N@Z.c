/*
 * XREFs of ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x18000ABAC
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180009D24 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000AF30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x18000B074 (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x18000B0A8 (-CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z.c)
 *     GetStagedPackagePathByFullName @ 0x18000F670 (GetStagedPackagePathByFullName.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031D10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800B9420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::PerformPathConsistencyChecks(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  unsigned int v4; // r14d
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v8; // rbx
  LONG StagedPackagePathByFullName; // eax
  unsigned int v11; // esi
  unsigned __int64 v12; // rax
  unsigned int v13; // eax
  int v14; // eax
  int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // esi
  __int64 v23; // rdx
  __int64 v24; // r9
  UINT32 pathLength; // [rsp+20h] [rbp-10h] BYREF
  PWSTR path; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]

  v4 = 0;
  pathLength = 0;
  *a4 = 0;
  v7 = 0LL;
  v8 = 0LL;
  StagedPackagePathByFullName = GetStagedPackagePathByFullName(a1, &pathLength, 0LL);
  v11 = StagedPackagePathByFullName;
  if ( StagedPackagePathByFullName != 122 )
  {
    if ( StagedPackagePathByFullName )
    {
      if ( StagedPackagePathByFullName > 0 )
        v11 = (unsigned __int16)StagedPackagePathByFullName | 0x80070000;
    }
    else
    {
      v11 = -2147418113;
    }
    goto LABEL_36;
  }
  v12 = 2LL * pathLength;
  path = 0LL;
  if ( !is_mul_ok(pathLength, 2uLL) )
    v12 = -1LL;
  Common::GlobalHeap::Alloc(v12, (void **)&path);
  v7 = path;
  if ( !path )
  {
    v11 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x259,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x8007000ELL);
LABEL_36:
    v4 = v11;
    goto LABEL_37;
  }
  v13 = GetStagedPackagePathByFullName(a1, &pathLength, path);
  if ( v13 )
  {
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x25A,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
            (const char *)v13,
            pathLength);
    goto LABEL_36;
  }
  if ( !Common::String::CaseInsensitiveEquals(v7, a2) )
  {
LABEL_37:
    v15 = v4;
    goto LABEL_38;
  }
  v14 = Common::String::CaseInsensitiveStartsWith(a2, a3, (int *)&pathLength);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x262,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v14);
LABEL_38:
    v4 = v15;
    goto LABEL_39;
  }
  if ( !pathLength )
  {
LABEL_39:
    v21 = v4;
    goto LABEL_40;
  }
  v16 = -1LL;
  do
    ++v16;
  while ( a1[v16] );
  v17 = -1LL;
  do
    ++v17;
  while ( a3[v17] );
  path = 0LL;
  v18 = v16 + v17 + 2;
  v19 = 2 * v18;
  if ( !is_mul_ok(v18, 2uLL) )
    v19 = -1LL;
  Common::GlobalHeap::Alloc(v19, (void **)&path);
  v8 = path;
  if ( !path )
  {
    v21 = -2147024882;
    v23 = 613LL;
    v24 = 2147942414LL;
LABEL_31:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v23,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)v24);
LABEL_40:
    v4 = v21;
    goto LABEL_22;
  }
  v20 = StringCchCopyW(path, v18, a3);
  v21 = v20;
  if ( v20 < 0 )
  {
    v23 = 614LL;
LABEL_30:
    v24 = (unsigned int)v20;
    goto LABEL_31;
  }
  v20 = StringCchCatW(v8, v18, L"\\");
  v21 = v20;
  if ( v20 < 0 )
  {
    v23 = 615LL;
    goto LABEL_30;
  }
  v20 = StringCchCatW(v8, v18, a1);
  v21 = v20;
  if ( v20 < 0 )
  {
    v23 = 616LL;
    goto LABEL_30;
  }
  if ( !Common::String::CaseInsensitiveEquals(v8, a2) )
  {
LABEL_22:
    v21 = v4;
    goto LABEL_21;
  }
  *a4 = 1;
LABEL_21:
  Common::GlobalHeap::Free(v8);
  Common::GlobalHeap::Free(v7);
  return v21;
}
