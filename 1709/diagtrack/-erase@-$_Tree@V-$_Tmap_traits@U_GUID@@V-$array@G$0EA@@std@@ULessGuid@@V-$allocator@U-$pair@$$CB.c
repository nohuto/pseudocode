/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180128438
 * Callers:
 *     ??1ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180120430 (--1ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x180127ED4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$array@G$0EA@@std@@ULessGuid@@V-$allocator@U-$pair@$$CB.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@2@@Z @ 0x1801284E4 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$array@G$0EA@@std@@ULessGuid@@V-$allocator_ea_1801284E4.c)
 */

__int64 **__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::erase(
        __int64 ***a1,
        __int64 **a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 *v5; // rbx
  __int64 *v8; // r8
  __int64 *v9; // rax
  __int64 *i; // rax
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v5 = a3;
  if ( a3 == **a1 && a4 == (__int64 *)*a1 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::clear(a1);
    *a2 = **a1;
  }
  else
  {
    while ( v5 != a4 )
    {
      v8 = v5;
      if ( !*((_BYTE *)v5 + 25) )
      {
        v9 = (__int64 *)v5[2];
        if ( *((_BYTE *)v9 + 25) )
        {
          for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v5 = i;
          v5 = i;
        }
        else
        {
          do
          {
            v5 = v9;
            v9 = (__int64 *)*v9;
          }
          while ( !*((_BYTE *)v9 + 25) );
        }
      }
      std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::erase(
        a1,
        &v12,
        v8);
    }
    *a2 = v5;
  }
  return a2;
}
