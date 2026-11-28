/*
 * XREFs of ??$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBULessGuid@@@Z @ 0x1801354D8
 * Callers:
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180136594 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 * Callees:
 *     ??$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z @ 0x18012C610 (--$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z.c)
 *     ?erase@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@0@Z @ 0x180130270 (-erase@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_va.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::Utils::General::SortAndRemoveDuplicates<_GUID,LessGuid>(
        __int64 a1,
        char *a2)
{
  char v2; // al
  char *v3; // rdx
  _QWORD *v5; // r8
  _QWORD *v6; // rcx
  _QWORD *i; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v3 = *(char **)(a1 + 8);
  LOBYTE(v11) = v2;
  std::_Sort_unchecked1<_GUID *,__int64,LessGuid>(*(_QWORD *)a1, v3, (__int64)&v3[-*(_QWORD *)a1] >> 4, (__int64)&v11);
  v5 = *(_QWORD **)(a1 + 8);
  v6 = *(_QWORD **)a1;
  if ( *(_QWORD **)a1 != v5 )
  {
    for ( i = v6 + 2; i != v5; i += 2 )
    {
      v8 = *v6 - *i;
      if ( *v6 == *i )
        v8 = v6[1] - i[1];
      if ( !v8 )
      {
        while ( 1 )
        {
          i += 2;
          if ( i == v5 )
            break;
          v9 = *v6 - *i;
          if ( *v6 == *i )
            v9 = v6[1] - i[1];
          if ( v9 )
          {
            v6 += 2;
            *(_OWORD *)v6 = *(_OWORD *)i;
          }
        }
        v5 = v6 + 2;
        return std::vector<_GUID>::erase(a1, &v11, v5, *(void **)(a1 + 8));
      }
      v6 = i;
    }
  }
  return std::vector<_GUID>::erase(a1, &v11, v5, *(void **)(a1 + 8));
}
