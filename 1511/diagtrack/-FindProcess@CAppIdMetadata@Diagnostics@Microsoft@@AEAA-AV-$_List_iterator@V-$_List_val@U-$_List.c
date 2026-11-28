/*
 * XREFs of ?FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18003A204
 * Callers:
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180058100 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 * Callees:
 *     ?equal_range@?$_Hash@V?$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEBK@Z @ 0x18003C250 (-equal_range@-$_Hash@V-$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uha.c)
 *     ??$_Insert@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800DD0E4 (--$_Insert@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@CAp.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::CAppIdMetadata::FindProcess(_QWORD *a1, __int64 *a2, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 **v7; // rax
  __int64 *v8; // r9
  __int64 *v9; // rdx
  __int64 v10; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  char v14; // al
  _QWORD *v15; // r15
  _QWORD *v16; // rdi
  _QWORD *v17; // rax
  void *v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-18h] BYREF

  v3 = a1 + 26;
  *a2 = a1[26];
  v7 = (__int64 **)std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>::equal_range(
                     a1 + 26,
                     &v19);
  v8 = *v7;
  v9 = v7[1];
  while ( v8 != v9 )
  {
    v12 = *(_QWORD *)(a3 + 8);
    if ( v12 )
    {
      if ( v12 != v8[5] && v12 != v8[6] )
        goto LABEL_8;
      if ( !*((_BYTE *)v8 + 120) )
      {
        *a2 = (__int64)v8;
        break;
      }
    }
    v13 = *a2;
    if ( *a2 == *v3
      || ((v14 = *(_BYTE *)(v13 + 120)) != 0 || !*((_BYTE *)v8 + 120))
      && (v14 != *((_BYTE *)v8 + 120) || *(_QWORD *)(v13 + 40) <= (unsigned __int64)v8[5]) )
    {
      *a2 = (__int64)v8;
    }
LABEL_8:
    v8 = (__int64 *)*v8;
  }
  v10 = *a2;
  if ( *a2 != *v3 && *(_BYTE *)(v10 + 120) )
  {
    v15 = (_QWORD *)a1[34];
    v16 = (_QWORD *)*v15;
    while ( v16 != v15 )
    {
      if ( v16[2] == v10 )
      {
        v17 = (_QWORD *)v16[1];
        v18 = v16;
        v16 = (_QWORD *)*v16;
        *v17 = v16;
        v16[1] = v17;
        operator delete(v18);
        --a1[35];
      }
      else
      {
        v16 = (_QWORD *)*v16;
      }
    }
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>>>::_Insert<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>> const &>(
      a1 + 34,
      *(_QWORD *)a1[34],
      a2);
  }
  return a2;
}
