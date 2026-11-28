/*
 * XREFs of ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x1800BE10C
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180009D24 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180022900 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031D10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::PackageListEntry::CreatePackageEntry(unsigned __int16 *a1, PVOID **a2)
{
  PVOID *v4; // rdi
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  size_t v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int16 *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  P = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x10, &P);
  v4 = (PVOID *)P;
  if ( P )
  {
    *(_QWORD *)P = 0LL;
    v4[1] = 0LL;
  }
  if ( v4 )
  {
    v6 = StringCchLengthW(a1, 128LL, &v14);
    v5 = v6;
    if ( v6 >= 0 )
    {
      P = 0LL;
      v8 = v14 + 1;
      v9 = 2 * (v14 + 1);
      if ( !is_mul_ok(v14 + 1, 2uLL) )
        v9 = -1LL;
      Common::GlobalHeap::Alloc((ReservedForLocalUse *)v9, &P);
      v10 = (unsigned __int16 *)P;
      *v4 = P;
      if ( !v10 )
      {
        *v4 = 0LL;
        v5 = -2147024882;
LABEL_15:
        Common::GlobalHeap::Free(v4);
        return v5;
      }
      v6 = StringCchCopyW(v10, v8, (size_t *)a1);
      v5 = v6;
      if ( v6 >= 0 )
      {
        *a2 = v4;
        return v5;
      }
      v7 = 312LL;
    }
    else
    {
      v7 = 302LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v6);
    if ( *v4 )
      Common::GlobalHeap::Free(*v4);
    goto LABEL_15;
  }
  v5 = -2147024882;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x12D,
    (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
    (const char *)0x8007000ELL);
  return v5;
}
