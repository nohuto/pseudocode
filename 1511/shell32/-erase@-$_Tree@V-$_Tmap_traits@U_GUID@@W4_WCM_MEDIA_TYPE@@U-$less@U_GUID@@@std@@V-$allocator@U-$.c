/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@std@@@std@@@2@@Z @ 0x18056FE7C
 * Callers:
 *     ?OnInterfaceRemoval@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x18056FA70 (-OnInterfaceRemoval@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1801738CC (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@2@@Z @ 0x1805D153C (-_Lrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U-$less@U_GUID@@@std@@V-$allocator@.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@Z @ 0x1805D1ACC (-_Rrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$alloc.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,enum _WCM_MEDIA_TYPE,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 ***v5; // rcx
  __int64 *v6; // r11
  __int64 *i; // rdx
  __int64 *j; // rax
  __int64 **v9; // r8
  __int64 **v10; // r10
  __int64 *v11; // r9
  __int64 *v12; // rax
  __int64 *v13; // rcx
  __int64 *v14; // rax
  __int64 *v15; // rcx
  void **v16; // rax
  char v17; // cl
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 *v21; // [rsp+40h] [rbp+18h]

  if ( *((_BYTE *)a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v5 = (__int64 ***)(a3 + 2);
  v6 = a3;
  i = (__int64 *)a3[2];
  if ( *((_BYTE *)i + 25) )
  {
    for ( i = (__int64 *)a3[1]; !*((_BYTE *)i + 25) && a3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      a3 = i;
  }
  else
  {
    for ( j = (__int64 *)*i; !*((_BYTE *)j + 25); j = (__int64 *)*j )
      i = j;
  }
  v21 = i;
  v9 = (__int64 **)*v6;
  if ( *(_BYTE *)(*v6 + 25) )
  {
    v10 = *v5;
LABEL_17:
    v11 = (__int64 *)v6[1];
    if ( !*((_BYTE *)v10 + 25) )
      v10[1] = v11;
    if ( *(__int64 **)(*a1 + 8LL) == v6 )
    {
      *(_QWORD *)(*a1 + 8LL) = v10;
    }
    else if ( (__int64 *)*v11 == v6 )
    {
      *v11 = (__int64)v10;
    }
    else
    {
      v11[2] = (__int64)v10;
    }
    if ( *(__int64 **)*a1 == v6 )
    {
      if ( *((_BYTE *)v10 + 25) )
      {
        v12 = v11;
      }
      else
      {
        v13 = *v10;
        v12 = (__int64 *)v10;
        while ( !*((_BYTE *)v13 + 25) )
        {
          v12 = v13;
          v13 = (__int64 *)*v13;
        }
      }
      *(_QWORD *)*a1 = v12;
    }
    if ( *(__int64 **)(*a1 + 16LL) == v6 )
    {
      if ( *((_BYTE *)v10 + 25) )
      {
        v14 = v11;
      }
      else
      {
        v15 = v10[2];
        v14 = (__int64 *)v10;
        while ( !*((_BYTE *)v15 + 25) )
        {
          v14 = v15;
          v15 = (__int64 *)v15[2];
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v14;
    }
    goto LABEL_49;
  }
  if ( *((_BYTE *)*v5 + 25) )
  {
    v10 = (__int64 **)*v6;
    goto LABEL_17;
  }
  v10 = (__int64 **)i[2];
  if ( i == v6 )
    goto LABEL_17;
  v9[1] = i;
  *i = *v6;
  if ( i == (__int64 *)*v5 )
  {
    v11 = i;
  }
  else
  {
    v11 = (__int64 *)i[1];
    if ( !*((_BYTE *)v10 + 25) )
      v10[1] = v11;
    *v11 = (__int64)v10;
    i[2] = (__int64)*v5;
    (*v5)[1] = i;
  }
  if ( *(__int64 **)(*a1 + 8LL) == v6 )
  {
    *(_QWORD *)(*a1 + 8LL) = i;
  }
  else
  {
    v16 = (void **)v6[1];
    if ( *v16 == v6 )
      *v16 = i;
    else
      v16[2] = i;
  }
  i[1] = v6[1];
  v17 = *((_BYTE *)i + 24);
  *((_BYTE *)i + 24) = *((_BYTE *)v6 + 24);
  *((_BYTE *)v6 + 24) = v17;
LABEL_49:
  if ( *((_BYTE *)v6 + 24) != 1 )
    goto LABEL_74;
  while ( v10 != *(__int64 ***)(*a1 + 8LL) && *((_BYTE *)v10 + 24) == 1 )
  {
    v18 = *v11;
    if ( v10 == (__int64 **)*v11 )
    {
      v18 = v11[2];
      if ( !*(_BYTE *)(v18 + 24) )
      {
        *(_BYTE *)(v18 + 24) = 1;
        *((_BYTE *)v11 + 24) = 0;
        std::_Tree<std::_Tmap_traits<_GUID,enum _WCM_MEDIA_TYPE,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>,0>>::_Lrotate(
          a1,
          v11);
        v18 = v11[2];
      }
      if ( !*(_BYTE *)(v18 + 25) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v18 + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v18 + 24LL) = 1;
            *(_BYTE *)(v18 + 24) = 0;
            std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Rrotate(
              a1,
              v18,
              v9,
              v11);
            v18 = v11[2];
          }
          *(_BYTE *)(v18 + 24) = *((_BYTE *)v11 + 24);
          *((_BYTE *)v11 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) = 1;
          std::_Tree<std::_Tmap_traits<_GUID,enum _WCM_MEDIA_TYPE,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>,0>>::_Lrotate(
            a1,
            v11);
          break;
        }
LABEL_66:
        *(_BYTE *)(v18 + 24) = 0;
      }
    }
    else
    {
      if ( !*(_BYTE *)(v18 + 24) )
      {
        *(_BYTE *)(v18 + 24) = 1;
        *((_BYTE *)v11 + 24) = 0;
        std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Rrotate(
          a1,
          v11,
          v9,
          v11);
        v18 = *v11;
      }
      if ( !*(_BYTE *)(v18 + 25) )
      {
        if ( *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)v18 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v18 + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)(v18 + 16) + 24LL) = 1;
            *(_BYTE *)(v18 + 24) = 0;
            std::_Tree<std::_Tmap_traits<_GUID,enum _WCM_MEDIA_TYPE,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>,0>>::_Lrotate(
              a1,
              v18);
            v18 = *v11;
          }
          *(_BYTE *)(v18 + 24) = *((_BYTE *)v11 + 24);
          *((_BYTE *)v11 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v18 + 24LL) = 1;
          std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Rrotate(
            a1,
            v11,
            v9,
            v11);
          break;
        }
        goto LABEL_66;
      }
    }
    v10 = (__int64 **)v11;
    v11 = (__int64 *)v11[1];
  }
  *((_BYTE *)v10 + 24) = 1;
LABEL_74:
  CZeroInitNew::operator delete(v6);
  v19 = a1[1];
  if ( v19 )
    a1[1] = v19 - 1;
  *a2 = v21;
  return a2;
}
