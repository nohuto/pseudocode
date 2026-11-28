/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@@Z @ 0x18002EB4C
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x18002E328 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@1@1@Z @ 0x18002EACC (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU-$_Tree_node@U-$pair@$$CB.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@Z @ 0x1805D1514 (-_Destroy_if_not_nil@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@st.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Insert_nohint<std::pair<_GUID const,_INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,_INTERFACE_PROPERTIES>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  _QWORD *v8; // r14
  char v9; // r15
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 result; // rax
  __int64 v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 i; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF

  try
  {
    v8 = (_QWORD *)*a1;
    v14 = *(_QWORD *)(*a1 + 8);
    v13 = *a1;
LABEL_2:
    v9 = 1;
    while ( !*(_BYTE *)(v14 + 25) )
    {
      v13 = v14;
      if ( memcmp_0(a4, (const void *)(v14 + 32), 0x10uLL) < 0 )
      {
        v14 = *(_QWORD *)v14;
        goto LABEL_2;
      }
      v9 = 0;
      v14 = *(_QWORD *)(v14 + 16);
    }
    v10 = v13;
    if ( v9 )
    {
      if ( v13 == *v8 )
      {
        LOBYTE(a3) = 1;
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Insert_at<std::pair<_GUID const,_INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,_INTERFACE_PROPERTIES>,void *> *>(
                           a1,
                           &v20,
                           a3,
                           (_QWORD *)v13,
                           v19,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v13 + 25) )
      {
        v10 = *(_QWORD *)(v13 + 16);
      }
      else
      {
        v15 = *(_QWORD *)v13;
        if ( *(_BYTE *)(*(_QWORD *)v13 + 25LL) )
        {
          for ( i = *(_QWORD *)(v13 + 8); !*(_BYTE *)(i + 25) && v10 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
            v10 = i;
          if ( !*(_BYTE *)(v10 + 25) )
            v10 = i;
        }
        else
        {
          do
          {
            v10 = v15;
            v15 = *(_QWORD *)(v15 + 16);
          }
          while ( !*(_BYTE *)(v15 + 25) );
        }
      }
    }
    if ( memcmp_0((const void *)(v10 + 32), a4, 0x10uLL) >= 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Destroy_if_not_nil(
        v17,
        a5);
      *(_QWORD *)a2 = v10;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      LOBYTE(v18) = v9;
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Insert_at<std::pair<_GUID const,_INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,_INTERFACE_PROPERTIES>,void *> *>(
                         a1,
                         &v20,
                         v18,
                         (_QWORD *)v13,
                         v19,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Destroy_if_not_nil(
      v11,
      a5);
    throw;
  }
  return result;
}
