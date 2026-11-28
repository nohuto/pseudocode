/*
 * XREFs of ??$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z @ 0x18012C610
 * Callers:
 *     ??$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z @ 0x18012C610 (--$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z.c)
 *     ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18012FC90 (-UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBULessGuid@@@Z @ 0x1801354D8 (--$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV-$vec.c)
 * Callees:
 *     ??$_Insertion_sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z @ 0x18012C04C (--$_Insertion_sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z.c)
 *     ??$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z @ 0x18012C134 (--$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA?AU?$pair@PEAU_GUID@@PEAU1@@0@PEAU_GUID@@0AEAULessGuid@@@Z @ 0x18012C258 (--$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA-AU-$pair@PEAU_GUID@@PEAU1.c)
 *     ??$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z @ 0x18012C584 (--$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z.c)
 *     ??$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z @ 0x18012C610 (--$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z.c)
 */

void __fastcall std::_Sort_unchecked1<_GUID *,__int64,LessGuid>(__int64 a1, char *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // rax
  char *v8; // rbx
  char *v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  v4 = a1;
  v6 = (__int64)&a2[-a1] >> 4;
  v8 = a2;
  if ( v6 <= 32 )
    goto LABEL_9;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Partition_by_median_guess_unchecked<_GUID *,LessGuid>(&v9, (char *)v4, v8);
    a3 = a3 / 2 / 2 + a3 / 2;
    if ( (__int64)((unsigned __int64)&v9[-v4] & 0xFFFFFFFFFFFFFFF0uLL) >= (__int64)((unsigned __int64)&v8[-v10] & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      std::_Sort_unchecked1<_GUID *,__int64,LessGuid>(v10, v8, a3, a4);
      v8 = v9;
    }
    else
    {
      std::_Sort_unchecked1<_GUID *,__int64,LessGuid>(v4, v9, a3, a4);
      v4 = v10;
    }
    v6 = (__int64)&v8[-v4] >> 4;
  }
  while ( v6 > 32 );
  if ( v6 <= 32 )
  {
LABEL_9:
    if ( v6 >= 2 )
      std::_Insertion_sort_unchecked<_GUID *,LessGuid>((char *)v4, v8);
  }
  else
  {
    std::_Make_heap_unchecked<_GUID *,LessGuid>(v4, (__int64)v8);
    std::_Sort_heap_unchecked<_GUID *,LessGuid>((char *)v4, (__int64)v8);
  }
}
