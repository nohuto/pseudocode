/*
 * XREFs of ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180039F58
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180039A80 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180023430 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetStagedPackagePathByFullName @ 0x180033330 (GetStagedPackagePathByFullName.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180037A08 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x180039A00 (-CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003A2D4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x18003A474 (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::PerformPathConsistencyChecks(
        const unsigned __int16 *a1,
        LPCWCH lpString1,
        unsigned __int16 *a3,
        bool *a4)
{
  int v4; // esi
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v8; // rbx
  int StagedPackagePathByFullName; // eax
  __int64 v11; // rax
  bool v12; // cc
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // r15
  __int64 v17; // rax
  int v18; // eax
  int v19; // r14d
  UINT32 pathLength; // [rsp+20h] [rbp-10h] BYREF
  PWSTR path; // [rsp+28h] [rbp-8h] BYREF

  v4 = 0;
  pathLength = 0;
  *a4 = 0;
  v7 = 0LL;
  v8 = 0LL;
  StagedPackagePathByFullName = GetStagedPackagePathByFullName(a1, &pathLength, 0LL);
  if ( StagedPackagePathByFullName != 122 )
  {
    v12 = StagedPackagePathByFullName <= 0;
    if ( !StagedPackagePathByFullName )
    {
      StagedPackagePathByFullName = -2147418113;
LABEL_28:
      v4 = StagedPackagePathByFullName;
      goto LABEL_29;
    }
LABEL_26:
    if ( !v12 )
      StagedPackagePathByFullName = (unsigned __int16)StagedPackagePathByFullName | 0x80070000;
    goto LABEL_28;
  }
  v11 = 2LL * pathLength;
  path = 0LL;
  if ( !is_mul_ok(pathLength, 2uLL) )
    v11 = -1LL;
  StagedPackagePathByFullName = Common::GlobalHeap::Alloc((ReservedForLocalUse *)v11, (void **)&path);
  v7 = path;
  if ( StagedPackagePathByFullName < 0 )
    goto LABEL_28;
  StagedPackagePathByFullName = GetStagedPackagePathByFullName(a1, &pathLength, path);
  v12 = StagedPackagePathByFullName <= 0;
  if ( StagedPackagePathByFullName )
    goto LABEL_26;
  if ( !Common::String::CaseInsensitiveEquals(v7, lpString1) )
  {
LABEL_29:
    v13 = v4;
    goto LABEL_30;
  }
  v13 = Common::String::CaseInsensitiveStartsWith(lpString1, a3, (int *)&pathLength);
  if ( v13 < 0 )
  {
LABEL_30:
    v4 = v13;
    goto LABEL_31;
  }
  if ( !pathLength )
  {
LABEL_31:
    v19 = v4;
LABEL_22:
    v4 = v19;
    goto LABEL_23;
  }
  v14 = -1LL;
  do
    ++v14;
  while ( a1[v14] );
  v15 = -1LL;
  do
    ++v15;
  while ( a3[v15] );
  path = 0LL;
  v16 = v14 + v15 + 2;
  v17 = 2 * v16;
  if ( !is_mul_ok(v16, 2uLL) )
    v17 = -1LL;
  v18 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)v17, (void **)&path);
  v8 = path;
  v19 = v18;
  if ( v18 < 0 )
    goto LABEL_22;
  v19 = StringCchCopyW((char *)path, v16, (char *)a3);
  if ( v19 < 0 )
    goto LABEL_22;
  v19 = StringCchCatW(v8, v16, L"\\");
  if ( v19 < 0 )
    goto LABEL_22;
  v19 = StringCchCatW(v8, v16, a1);
  if ( v19 < 0 )
    goto LABEL_22;
  if ( !Common::String::CaseInsensitiveEquals(v8, lpString1) )
  {
LABEL_23:
    v19 = v4;
    goto LABEL_21;
  }
  *a4 = 1;
LABEL_21:
  Common::GlobalHeap::Free(v8);
  Common::GlobalHeap::Free(v7);
  return (unsigned int)v19;
}
