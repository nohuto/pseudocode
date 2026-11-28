/*
 * XREFs of ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180013D4C
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180011408 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x1800123A8 (-CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x180013EE0 (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     GetStagedPackagePathByFullName @ 0x180014A00 (GetStagedPackagePathByFullName.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     PathCchCombineEx @ 0x180037590 (PathCchCombineEx.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180078010 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::PerformPathConsistencyChecks(
        PCWSTR packageFullName,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  unsigned int v4; // r14d
  WCHAR *v7; // rbx
  WCHAR *v8; // rdi
  LONG StagedPackagePathByFullName; // eax
  unsigned int v11; // esi
  SIZE_T v12; // rax
  WCHAR *v13; // rsi
  unsigned int v14; // eax
  int v15; // eax
  int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // rsi
  SIZE_T v20; // rax
  WCHAR *v21; // r15
  HRESULT v22; // eax
  unsigned int v23; // esi
  ULONG dwFlags; // [rsp+20h] [rbp-20h]
  ULONG dwFlagsa; // [rsp+20h] [rbp-20h]
  UINT32 pathLength; // [rsp+30h] [rbp-10h] BYREF
  PWSTR path; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  v4 = 0;
  pathLength = 0;
  *a4 = 0;
  v7 = 0LL;
  v8 = 0LL;
  StagedPackagePathByFullName = GetStagedPackagePathByFullName(packageFullName, &pathLength, 0LL);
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
    goto LABEL_30;
  }
  v12 = 2LL * pathLength;
  path = 0LL;
  if ( !is_mul_ok(pathLength, 2uLL) )
    v12 = -1LL;
  Common::GlobalHeap::Alloc(v12, (void **)&path);
  v13 = path;
  if ( !path )
  {
    v11 = -2147024882;
    goto LABEL_30;
  }
  Common::GlobalHeap::Free(0LL);
  v7 = v13;
  v14 = GetStagedPackagePathByFullName(packageFullName, &pathLength, v13);
  if ( v14 )
  {
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x265,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
            (const char *)v14,
            dwFlags);
LABEL_30:
    v4 = v11;
    goto LABEL_31;
  }
  if ( !Common::String::CaseInsensitiveEquals(v13, a2) )
  {
LABEL_31:
    v16 = v4;
    goto LABEL_32;
  }
  v15 = Common::String::CaseInsensitiveStartsWith(a2, a3, (int *)&pathLength);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x26D,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v15,
      dwFlags);
LABEL_32:
    v4 = v16;
    goto LABEL_33;
  }
  if ( !pathLength )
  {
LABEL_33:
    v23 = v4;
    goto LABEL_34;
  }
  v17 = -1LL;
  do
    ++v17;
  while ( packageFullName[v17] );
  v18 = -1LL;
  do
    ++v18;
  while ( a3[v18] );
  path = 0LL;
  v19 = v17 + v18 + 2;
  v20 = 2 * v19;
  if ( !is_mul_ok(v19, 2uLL) )
    v20 = -1LL;
  Common::GlobalHeap::Alloc(v20, (void **)&path);
  v21 = path;
  if ( !path )
  {
    v23 = -2147024882;
    goto LABEL_34;
  }
  Common::GlobalHeap::Free(0LL);
  v8 = v21;
  v22 = PathCchCombineEx(v21, v19, a3, packageFullName, 0);
  v23 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x272,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v22,
      dwFlagsa);
LABEL_34:
    v4 = v23;
    goto LABEL_20;
  }
  if ( !Common::String::CaseInsensitiveEquals(v21, a2) )
  {
LABEL_20:
    v23 = v4;
    goto LABEL_19;
  }
  *a4 = 1;
LABEL_19:
  Common::GlobalHeap::Free(v8);
  Common::GlobalHeap::Free(v7);
  return v23;
}
