/*
 * XREFs of ??$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z @ 0x18006E114
 * Callers:
 *     ?UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180041840 (-UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z @ 0x18006E114 (--$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z.c)
 *     ?UpdateDisallowList@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18015CC40 (-UpdateDisallowList@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z @ 0x18006E114 (--$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z.c)
 *     ??$_Insertion_sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z @ 0x18006E1F8 (--$_Insertion_sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA?AU?$pair@PEAU_GUID@@PEAU1@@0@PEAU_GUID@@0AEAULessGuid@@@Z @ 0x18006E2C0 (--$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA-AU-$pair@PEAU_GUID@@PEAU1.c)
 *     ??$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z @ 0x180153400 (--$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z.c)
 *     ??$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z @ 0x180153610 (--$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z.c)
 */

__int64 __fastcall std::_Sort_unchecked1<_GUID *,__int64,LessGuid>(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *v4; // rdi
  __int64 result; // rax
  __int64 v8; // rbx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  void *Src; // [rsp+28h] [rbp-10h]

  v4 = a1;
  result = (a2 - (__int64)a1) >> 4;
  v8 = a2;
  if ( result <= 32 )
    goto LABEL_2;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Partition_by_median_guess_unchecked<_GUID *,LessGuid>(&v9, v4, v8);
    a3 = a3 / 2 / 2 + a3 / 2;
    if ( (__int64)((v9 - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF0uLL) < (__int64)((v8 - (_QWORD)Src) & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      std::_Sort_unchecked1<_GUID *,__int64,LessGuid>(v4, v9, a3, a4);
      v4 = Src;
    }
    else
    {
      std::_Sort_unchecked1<_GUID *,__int64,LessGuid>(Src, v8, a3, a4);
      v8 = v9;
    }
    result = (v8 - (__int64)v4) >> 4;
  }
  while ( result > 32 );
  if ( result > 32 )
  {
    std::_Make_heap_unchecked<_GUID *,LessGuid>(v4, v8);
    return std::_Sort_heap_unchecked<_GUID *,LessGuid>(v4, v8);
  }
  else
  {
LABEL_2:
    if ( result >= 2 )
      return std::_Insertion_sort_unchecked<_GUID *,LessGuid>(v4);
  }
  return result;
}
