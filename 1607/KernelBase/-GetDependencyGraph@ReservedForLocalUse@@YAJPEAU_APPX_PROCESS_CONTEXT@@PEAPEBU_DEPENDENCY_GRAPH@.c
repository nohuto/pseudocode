/*
 * XREFs of ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z @ 0x18000B294
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180009D24 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18000D964 (-Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18000E930 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::GetDependencyGraph(
        ReservedForLocalUse *this,
        struct _APPX_PROCESS_CONTEXT *a2,
        const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **a3)
{
  unsigned int v4; // edx
  unsigned int *v5; // r8
  _DWORD *v6; // rax
  unsigned int i; // ecx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v8; // rdi
  unsigned int AccessibleBytesForEntry; // eax
  int v10; // eax
  int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v14; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)a2 = 0LL;
  v4 = 0;
  v14 = 0;
  v5 = (unsigned int *)*((_QWORD *)this + 9);
  v6 = v5 + 7;
  for ( i = 0; ; ++i )
  {
    if ( i >= v5[6] )
    {
      v6 = 0LL;
      goto LABEL_7;
    }
    if ( *v6 == 1196442948 )
      break;
    v6 += 2;
  }
  if ( &v14 )
  {
    v14 = i;
    v4 = i;
  }
LABEL_7:
  if ( !v6 )
    return 2147958101LL;
  v8 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)((char *)v5 + (unsigned int)v6[1]);
  if ( !v8 )
    return 2147958101LL;
  AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                              (ARI::DependencyMiniRepository::_TOC *)(v5 + 4),
                              v4,
                              v5[2]);
  v10 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::Verify(v8, AccessibleBytesForEntry);
  v11 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x42,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v10);
  if ( v11 >= 0 )
    *(_QWORD *)a2 = v8;
  return (unsigned int)v11;
}
