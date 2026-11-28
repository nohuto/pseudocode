/*
 * XREFs of ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x1800D9AD4
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180057234 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004A050 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18004EC20 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180055B44 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::PackageListEntry::CreatePackageEntry(unsigned __int16 *a1, PVOID **a2)
{
  PVOID *v4; // rdi
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rbx
  unsigned __int64 v9; // rax
  char *v10; // rcx
  __int64 v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  P = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x10, &P);
  v4 = (PVOID *)P;
  if ( P )
  {
    *(_QWORD *)P = 0LL;
    v4[1] = 0LL;
  }
  if ( !v4 )
  {
    v5 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12E,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x8007000ELL);
    return v5;
  }
  v6 = StringCchLengthW(a1, 128LL, &v15);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 303LL;
LABEL_13:
    v11 = (unsigned int)v6;
    goto LABEL_14;
  }
  P = 0LL;
  v8 = v15 + 1;
  v9 = 2 * (v15 + 1);
  if ( !is_mul_ok(v15 + 1, 2uLL) )
    v9 = -1LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v9, &P);
  v10 = (char *)P;
  *v4 = P;
  if ( v10 )
  {
    v6 = StringCchCopyW(v10, v8, (char *)a1);
    v5 = v6;
    if ( v6 >= 0 )
    {
      *a2 = v4;
      return v5;
    }
    v7 = 309LL;
    goto LABEL_13;
  }
  v5 = -2147024882;
  v7 = 308LL;
  v11 = 2147942414LL;
LABEL_14:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
    (const char *)v11);
  if ( *v4 )
    Common::GlobalHeap::Free(*v4);
  Common::GlobalHeap::Free(v4);
  return v5;
}
