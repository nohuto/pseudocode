/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEBK@Z @ 0x18003C250
 * Callers:
 *     ?FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18003A204 (-FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List.c)
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18003A2B0 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>::equal_range(
        __int64 *a1,
        _QWORD *a2,
        unsigned __int8 *a3)
{
  unsigned __int64 v6; // rdx
  __int64 v7; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r10
  __int64 v15; // rbx
  __int64 *i; // rax
  __int64 v17; // rdx
  int v18; // r11d
  __int64 *v19; // rdx
  __int64 v20; // r8

  v6 = a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL))));
  v7 = a3[3];
  v8 = a1[5];
  v9 = v8 & ((0x100000001B3LL * (v7 ^ (0x100000001B3LL * v6))) ^ ((0x100000001B3LL * (v7 ^ (0x100000001B3LL * v6))) >> 32));
  if ( a1[6] <= v9 )
    v9 += -1LL - (v8 >> 1);
  v10 = a1[2];
  v11 = 2 * v9;
  v12 = v9;
  v13 = *a1;
  v14 = *(_QWORD *)(v10 + 8 * v11);
  v15 = v10 + 8 * v11;
  for ( i = *(__int64 **)(v10 + 16 * v12); ; i = (__int64 *)*i )
  {
    v17 = v14 == v13 ? v13 : **(_QWORD **)(v15 + 8);
    if ( i == (__int64 *)v17 )
      break;
    if ( *((_DWORD *)i + 4) == *(_DWORD *)a3 )
    {
      v18 = *(_DWORD *)a3;
      v19 = i;
      while ( 1 )
      {
        v20 = v14 == v13 ? v13 : **(_QWORD **)(v15 + 8);
        if ( i == (__int64 *)v20 || v18 != *((_DWORD *)i + 4) )
          break;
        i = (__int64 *)*i;
      }
      if ( v19 != i )
      {
        *a2 = v19;
        a2[1] = i;
        return a2;
      }
      break;
    }
  }
  *a2 = v13;
  a2[1] = v13;
  return a2;
}
