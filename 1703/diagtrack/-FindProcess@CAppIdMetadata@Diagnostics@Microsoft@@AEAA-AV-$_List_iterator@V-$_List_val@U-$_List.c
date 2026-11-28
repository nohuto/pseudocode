/*
 * XREFs of ?FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800CAB14
 * Callers:
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801057F4 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?equal_range@?$_Hash@V?$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEBK@Z @ 0x180012C54 (-equal_range@-$_Hash@V-$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uha.c)
 *     ?erase@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180014504 (-erase@-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@CAp.c)
 *     ??$_Insert@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x18006AB0C (--$_Insert@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@CAp.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAppIdMetadata::FindProcess(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *i; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  char v9; // cl
  __int64 **v10; // rsi
  __int64 *v11; // rbx
  __int64 *j; // rax
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)a2 = *(_QWORD *)(a1 + 280);
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>::equal_range(
    a1 + 272,
    v14,
    (const unsigned __int8 *)a3);
  for ( i = (__int64 *)v14[0]; i != (__int64 *)v14[1]; i = (__int64 *)*i )
  {
    v7 = *(_QWORD *)(a3 + 8);
    if ( v7 )
    {
      if ( v7 != i[5] && v7 != i[6] )
        continue;
      if ( !*((_BYTE *)i + 120) )
      {
        *(_QWORD *)a2 = i;
        break;
      }
    }
    v8 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 != *(_QWORD *)(a1 + 280) )
    {
      v9 = *(_BYTE *)(v8 + 120);
      if ( !v9 )
      {
        if ( *((_BYTE *)i + 120) )
          continue;
      }
      if ( v9 == *((_BYTE *)i + 120) && *(_QWORD *)(v8 + 40) > (unsigned __int64)i[5] )
        continue;
    }
    *(_QWORD *)a2 = i;
  }
  if ( *(_QWORD *)a2 != *(_QWORD *)(a1 + 280) && *(_BYTE *)(*(_QWORD *)a2 + 120LL) )
  {
    v10 = (__int64 **)(a1 + 336);
    v11 = *v10;
    for ( j = (__int64 *)**v10; j != *v10; j = (__int64 *)*j )
    {
      if ( j[2] == *(_QWORD *)a2 )
      {
        if ( j + 2 == (__int64 *)a2 )
          v11 = j;
        else
          j = std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>>>::erase(
                (__int64)v10,
                &v15,
                j);
      }
    }
    if ( v11 != *v10 )
      std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>>>::erase(
        (__int64)v10,
        &v15,
        v11);
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>>>::_Insert<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>> const &>(
      (__int64)v10,
      **v10,
      a2);
  }
  return a2;
}
