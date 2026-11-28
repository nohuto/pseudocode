/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180054924
 * Callers:
 *     ?UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z @ 0x1800534A0 (-UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z.c)
 *     ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z @ 0x18016AB48 (-AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18016ADD8 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@D_ea_18016ADD8.c)
 * Callees:
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@Z @ 0x18001410C (-_Lrotate@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAsimovReport.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@Z @ 0x180014158 (-_Rrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@s.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x180054158 (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  _BYTE *v7; // rax
  __int64 i; // rax
  __int64 v9; // r10
  __int64 v10; // r9
  char v11; // cl
  __int64 v12; // rsi
  __int64 v13; // rbp
  PublisherManifestResource **v14; // rsi
  __int64 v15; // rax
  _QWORD *result; // rax
  _BYTE *v17; // rdx
  void **v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx

  v3 = a3;
  if ( !*((_BYTE *)a3 + 25) )
  {
    v7 = (_BYTE *)a3[2];
    if ( v7[25] )
    {
      for ( i = a3[1]; !*(_BYTE *)(i + 25) && v3 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        v3 = (_QWORD *)i;
      v3 = (_QWORD *)i;
    }
    else
    {
      do
      {
        v3 = v7;
        v7 = *(_BYTE **)v7;
      }
      while ( !v7[25] );
    }
  }
  if ( *(_BYTE *)(*a3 + 25LL) )
  {
    v9 = a3[2];
  }
  else if ( *(_BYTE *)(a3[2] + 25LL) )
  {
    v9 = *a3;
  }
  else
  {
    v9 = v3[2];
    if ( v3 != a3 )
    {
      *(_QWORD *)(*a3 + 8LL) = v3;
      *v3 = *a3;
      if ( v3 == (_QWORD *)a3[2] )
      {
        v10 = (__int64)v3;
      }
      else
      {
        v10 = v3[1];
        if ( !*(_BYTE *)(v9 + 25) )
          *(_QWORD *)(v9 + 8) = v10;
        *(_QWORD *)v10 = v9;
        v3[2] = a3[2];
        *(_QWORD *)(a3[2] + 8LL) = v3;
      }
      if ( *(_QWORD **)(*a1 + 8LL) == a3 )
      {
        *(_QWORD *)(*a1 + 8LL) = v3;
      }
      else
      {
        v18 = (void **)a3[1];
        if ( *v18 == a3 )
          *v18 = v3;
        else
          v18[2] = v3;
      }
      v3[1] = a3[1];
      v11 = *((_BYTE *)v3 + 24);
      *((_BYTE *)v3 + 24) = *((_BYTE *)a3 + 24);
      *((_BYTE *)a3 + 24) = v11;
      goto LABEL_16;
    }
  }
  v10 = a3[1];
  if ( !*(_BYTE *)(v9 + 25) )
    *(_QWORD *)(v9 + 8) = v10;
  if ( *(_QWORD **)(*a1 + 8LL) == a3 )
  {
    *(_QWORD *)(*a1 + 8LL) = v9;
  }
  else if ( *(_QWORD **)v10 == a3 )
  {
    *(_QWORD *)v10 = v9;
  }
  else
  {
    *(_QWORD *)(v10 + 16) = v9;
  }
  if ( *(_QWORD **)*a1 == a3 )
  {
    if ( *(_BYTE *)(v9 + 25) )
    {
      v21 = v10;
    }
    else
    {
      v22 = *(_QWORD *)v9;
      v21 = v9;
      while ( !*(_BYTE *)(v22 + 25) )
      {
        v21 = v22;
        v22 = *(_QWORD *)v22;
      }
    }
    *(_QWORD *)*a1 = v21;
  }
  if ( *(_QWORD **)(*a1 + 16LL) == a3 )
  {
    if ( *(_BYTE *)(v9 + 25) )
    {
      v19 = v10;
    }
    else
    {
      v20 = *(_QWORD *)(v9 + 16);
      v19 = v9;
      while ( !*(_BYTE *)(v20 + 25) )
      {
        v19 = v20;
        v20 = *(_QWORD *)(v20 + 16);
      }
    }
    *(_QWORD *)(*a1 + 16LL) = v19;
  }
LABEL_16:
  if ( *((_BYTE *)a3 + 24) == 1 )
  {
    if ( v9 != *(_QWORD *)(*a1 + 8LL) )
    {
      do
      {
        v12 = v10;
        v13 = v10;
        if ( *(_BYTE *)(v9 + 24) != 1 )
          break;
        v17 = *(_BYTE **)v10;
        if ( v9 == *(_QWORD *)v10 )
        {
          v17 = *(_BYTE **)(v10 + 16);
          if ( !v17[24] )
          {
            v17[24] = 1;
            *(_BYTE *)(v10 + 24) = 0;
            std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Lrotate(
              (__int64)a1,
              v10);
            v17 = *(_BYTE **)(v10 + 16);
          }
          if ( v17[25] )
            goto LABEL_36;
          if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) == 1 )
            {
              *(_BYTE *)(*(_QWORD *)v17 + 24LL) = 1;
              v17[24] = 0;
              std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Rrotate(
                (__int64)a1,
                v17);
              v17 = *(_BYTE **)(v10 + 16);
            }
            v17[24] = *(_BYTE *)(v10 + 24);
            *(_BYTE *)(v10 + 24) = 1;
            *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Lrotate(
              (__int64)a1,
              v10);
            break;
          }
        }
        else
        {
          if ( !v17[24] )
          {
            v17[24] = 1;
            *(_BYTE *)(v10 + 24) = 0;
            std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Rrotate(
              (__int64)a1,
              (_QWORD *)v10);
            v17 = *(_BYTE **)v10;
          }
          if ( v17[25] )
            goto LABEL_36;
          if ( *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)v17 + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) == 1 )
            {
              *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) = 1;
              v17[24] = 0;
              std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Lrotate(
                (__int64)a1,
                (__int64)v17);
              v17 = *(_BYTE **)v10;
            }
            v17[24] = *(_BYTE *)(v10 + 24);
            *(_BYTE *)(v10 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)v17 + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Rrotate(
              (__int64)a1,
              (_QWORD *)v10);
            break;
          }
        }
        v17[24] = 0;
LABEL_36:
        v9 = v13;
        v10 = *(_QWORD *)(v10 + 8);
      }
      while ( v12 != *(_QWORD *)(*a1 + 8LL) );
    }
    *(_BYTE *)(v9 + 24) = 1;
  }
  v14 = (PublisherManifestResource **)a3[6];
  if ( v14 )
  {
    std::wstring::_Tidy_deallocate_only((__int64)(v14 + 1));
    if ( *v14 )
      PublisherManifestResource::`scalar deleting destructor'(*v14);
    operator delete(v14);
  }
  std::_Deallocate(a3, 1uLL, 0x40uLL);
  v15 = a1[1];
  if ( v15 )
    a1[1] = v15 - 1;
  result = a2;
  *a2 = v3;
  return result;
}
