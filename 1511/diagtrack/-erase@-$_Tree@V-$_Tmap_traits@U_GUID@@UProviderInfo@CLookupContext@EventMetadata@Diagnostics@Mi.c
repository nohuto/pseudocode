/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18006F998
 * Callers:
 *     ?UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z @ 0x18006F914 (-UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z.c)
 *     ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z @ 0x1801046A0 (-AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x18006D50C (-_Rrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics.c)
 *     ?_Delete@?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18006E920 (-_Delete@-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U-$default_delete@$$CB.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x18006FEF4 (-_Lrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180089C88 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

__int64 ***__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::erase(
        _QWORD *a1,
        __int64 ***a2,
        __int64 **a3)
{
  __int64 ***v5; // rcx
  __int64 **v6; // rbx
  __int64 **i; // rdx
  __int64 **j; // rax
  __int64 **v9; // r8
  __int64 **v10; // r10
  __int64 *v11; // r9
  void **v12; // rax
  char v13; // cl
  char v14; // r11
  __int64 v15; // rax
  _BYTE *v17; // rdx
  _QWORD *v18; // rax
  __int64 *v19; // rcx
  __int64 **v20; // rax
  __int64 *v21; // rcx
  __int64 **v22; // [rsp+40h] [rbp+18h]

  if ( *((_BYTE *)a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v5 = (__int64 ***)(a3 + 2);
  v6 = a3;
  i = (__int64 **)a3[2];
  if ( *((_BYTE *)i + 25) )
  {
    for ( i = (__int64 **)a3[1]; !*((_BYTE *)i + 25) && a3 == (__int64 **)i[2]; i = (__int64 **)i[1] )
      a3 = i;
  }
  else
  {
    for ( j = (__int64 **)*i; !*((_BYTE *)j + 25); j = (__int64 **)*j )
      i = j;
  }
  v22 = i;
  v9 = (__int64 **)*v6;
  if ( *((_BYTE *)*v6 + 25) )
  {
    v10 = *v5;
  }
  else if ( *((_BYTE *)*v5 + 25) )
  {
    v10 = (__int64 **)*v6;
  }
  else
  {
    v10 = (__int64 **)i[2];
    if ( i != v6 )
    {
      v9[1] = (__int64 *)i;
      *i = *v6;
      if ( i == *v5 )
      {
        v11 = (__int64 *)i;
      }
      else
      {
        v11 = i[1];
        if ( !*((_BYTE *)v10 + 25) )
          v10[1] = v11;
        *v11 = (__int64)v10;
        i[2] = (__int64 *)*v5;
        (*v5)[1] = (__int64 *)i;
      }
      if ( *(__int64 ***)(*a1 + 8LL) == v6 )
      {
        *(_QWORD *)(*a1 + 8LL) = i;
      }
      else
      {
        v12 = (void **)v6[1];
        if ( *v12 == v6 )
          *v12 = i;
        else
          v12[2] = i;
      }
      i[1] = v6[1];
      v13 = *((_BYTE *)i + 24);
      *((_BYTE *)i + 24) = *((_BYTE *)v6 + 24);
      *((_BYTE *)v6 + 24) = v13;
      goto LABEL_20;
    }
  }
  v11 = v6[1];
  if ( !*((_BYTE *)v10 + 25) )
    v10[1] = v11;
  if ( *(__int64 ***)(*a1 + 8LL) == v6 )
  {
    *(_QWORD *)(*a1 + 8LL) = v10;
  }
  else if ( (__int64 **)*v11 == v6 )
  {
    *v11 = (__int64)v10;
  }
  else
  {
    v11[2] = (__int64)v10;
  }
  if ( *(__int64 ***)*a1 == v6 )
  {
    if ( *((_BYTE *)v10 + 25) )
    {
      v18 = v11;
    }
    else
    {
      v19 = *v10;
      v18 = v10;
      while ( !*((_BYTE *)v19 + 25) )
      {
        v18 = v19;
        v19 = (__int64 *)*v19;
      }
    }
    *(_QWORD *)*a1 = v18;
  }
  if ( *(__int64 ***)(*a1 + 16LL) == v6 )
  {
    if ( *((_BYTE *)v10 + 25) )
    {
      v20 = (__int64 **)v11;
    }
    else
    {
      v21 = v10[2];
      v20 = v10;
      while ( !*((_BYTE *)v21 + 25) )
      {
        v20 = (__int64 **)v21;
        v21 = (__int64 *)v21[2];
      }
    }
    *(_QWORD *)(*a1 + 16LL) = v20;
  }
LABEL_20:
  v14 = 1;
  if ( *((_BYTE *)v6 + 24) != 1 )
    goto LABEL_24;
  while ( v10 != *(__int64 ***)(*a1 + 8LL) && *((_BYTE *)v10 + 24) == v14 )
  {
    v17 = (_BYTE *)*v11;
    if ( v10 == (__int64 **)*v11 )
    {
      v17 = (_BYTE *)v11[2];
      if ( !v17[24] )
      {
        v17[24] = v14;
        *((_BYTE *)v11 + 24) = 0;
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Lrotate(
          a1,
          v11,
          v9,
          v11);
        v17 = (_BYTE *)v11[2];
      }
      if ( !v17[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) != v14 || *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) != v14 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) == v14 )
          {
            *(_BYTE *)(*(_QWORD *)v17 + 24LL) = v14;
            v17[24] = 0;
            std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Rrotate(
              (__int64)a1,
              v17);
            v17 = (_BYTE *)v11[2];
          }
          v17[24] = *((_BYTE *)v11 + 24);
          *((_BYTE *)v11 + 24) = v14;
          *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) = v14;
          std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Lrotate(
            a1,
            v11,
            v9,
            v11);
          break;
        }
        goto LABEL_36;
      }
    }
    else
    {
      if ( !v17[24] )
      {
        v17[24] = v14;
        *((_BYTE *)v11 + 24) = 0;
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Rrotate(
          (__int64)a1,
          v11);
        v17 = (_BYTE *)*v11;
      }
      if ( !v17[25] )
      {
        if ( *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) != v14 || *(_BYTE *)(*(_QWORD *)v17 + 24LL) != v14 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) == v14 )
          {
            *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) = v14;
            v17[24] = 0;
            std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Lrotate(
              a1,
              v17,
              v9,
              v11);
            v17 = (_BYTE *)*v11;
          }
          v17[24] = *((_BYTE *)v11 + 24);
          *((_BYTE *)v11 + 24) = v14;
          *(_BYTE *)(*(_QWORD *)v17 + 24LL) = v14;
          std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Rrotate(
            (__int64)a1,
            v11);
          break;
        }
LABEL_36:
        v17[24] = 0;
      }
    }
    v10 = (__int64 **)v11;
    v11 = (__int64 *)v11[1];
  }
  *((_BYTE *)v10 + 24) = v14;
LABEL_24:
  std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>::_Delete((__int64 *)v6 + 6);
  operator delete(v6);
  v15 = a1[1];
  if ( v15 )
    a1[1] = v15 - 1;
  *a2 = v22;
  return a2;
}
