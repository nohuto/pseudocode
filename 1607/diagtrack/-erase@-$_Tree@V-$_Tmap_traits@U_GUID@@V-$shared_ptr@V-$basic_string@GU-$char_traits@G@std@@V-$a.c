/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180097FC0
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180097ED8 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULe.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800A7BB0 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@V-$basic_string@GU-$char_trait_ea_1800A7BB0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@Z @ 0x1800975D4 (-_Rrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@s.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800BD224 (-_Lrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocat_ea_1800BD224.c)
 */

char **__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<std::wstring>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<std::wstring>>>,0>>::erase(
        _QWORD *a1,
        char **a2,
        char *a3)
{
  char *v5; // rbx
  char *v6; // rax
  char *i; // rax
  __int64 **v8; // r10
  __int64 *v9; // r9
  __int64 **v10; // rax
  __int64 *v11; // rcx
  __int64 **v12; // rax
  __int64 *v13; // rcx
  char **v14; // rax
  char v15; // cl
  _BYTE *v16; // rdx
  std::_Ref_count_base *v17; // rcx
  __int64 v18; // rax
  char *v20; // [rsp+40h] [rbp+18h]

  v20 = a3;
  v5 = a3;
  if ( !a3[25] )
  {
    v6 = (char *)*((_QWORD *)a3 + 2);
    if ( v6[25] )
    {
      for ( i = (char *)*((_QWORD *)a3 + 1); !i[25] && a3 == *((char **)i + 2); i = (char *)*((_QWORD *)i + 1) )
        a3 = i;
      a3 = i;
      v20 = i;
    }
    else
    {
      do
      {
        a3 = v6;
        v6 = *(char **)v6;
      }
      while ( !v6[25] );
      v20 = a3;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)v5 + 25LL) )
  {
    v8 = (__int64 **)*((_QWORD *)v5 + 2);
LABEL_15:
    v9 = (__int64 *)*((_QWORD *)v5 + 1);
    if ( !*((_BYTE *)v8 + 25) )
      v8[1] = v9;
    if ( *(char **)(*a1 + 8LL) == v5 )
    {
      *(_QWORD *)(*a1 + 8LL) = v8;
    }
    else if ( (char *)*v9 == v5 )
    {
      *v9 = (__int64)v8;
    }
    else
    {
      v9[2] = (__int64)v8;
    }
    if ( *(char **)*a1 == v5 )
    {
      if ( *((_BYTE *)v8 + 25) )
      {
        v10 = (__int64 **)v9;
      }
      else
      {
        v11 = *v8;
        v10 = v8;
        while ( !*((_BYTE *)v11 + 25) )
        {
          v10 = (__int64 **)v11;
          v11 = (__int64 *)*v11;
        }
      }
      *(_QWORD *)*a1 = v10;
    }
    if ( *(char **)(*a1 + 16LL) == v5 )
    {
      if ( *((_BYTE *)v8 + 25) )
      {
        v12 = (__int64 **)v9;
      }
      else
      {
        v13 = v8[2];
        v12 = v8;
        while ( !*((_BYTE *)v13 + 25) )
        {
          v12 = (__int64 **)v13;
          v13 = (__int64 *)v13[2];
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v12;
    }
    goto LABEL_47;
  }
  if ( *(_BYTE *)(*((_QWORD *)v5 + 2) + 25LL) )
  {
    v8 = *(__int64 ***)v5;
    goto LABEL_15;
  }
  v8 = (__int64 **)*((_QWORD *)a3 + 2);
  if ( a3 == v5 )
    goto LABEL_15;
  *(_QWORD *)(*(_QWORD *)v5 + 8LL) = a3;
  *(_QWORD *)a3 = *(_QWORD *)v5;
  if ( a3 == *((char **)v5 + 2) )
  {
    v9 = (__int64 *)a3;
  }
  else
  {
    v9 = (__int64 *)*((_QWORD *)a3 + 1);
    if ( !*((_BYTE *)v8 + 25) )
      v8[1] = v9;
    *v9 = (__int64)v8;
    *((_QWORD *)a3 + 2) = *((_QWORD *)v5 + 2);
    *(_QWORD *)(*((_QWORD *)v5 + 2) + 8LL) = a3;
  }
  if ( *(char **)(*a1 + 8LL) == v5 )
  {
    *(_QWORD *)(*a1 + 8LL) = a3;
  }
  else
  {
    v14 = (char **)*((_QWORD *)v5 + 1);
    if ( *v14 == v5 )
      *v14 = a3;
    else
      v14[2] = a3;
  }
  *((_QWORD *)a3 + 1) = *((_QWORD *)v5 + 1);
  v15 = a3[24];
  a3[24] = v5[24];
  v5[24] = v15;
LABEL_47:
  if ( v5[24] != 1 )
    goto LABEL_72;
  while ( v8 != *(__int64 ***)(*a1 + 8LL) && *((_BYTE *)v8 + 24) == 1 )
  {
    v16 = (_BYTE *)*v9;
    if ( v8 == (__int64 **)*v9 )
    {
      v16 = (_BYTE *)v9[2];
      if ( !v16[24] )
      {
        v16[24] = 1;
        *((_BYTE *)v9 + 24) = 0;
        std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::CMiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTrace>>,0>>::_Lrotate(
          a1,
          v9);
        v16 = (_BYTE *)v9[2];
      }
      if ( !v16[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v16 + 24LL) = 1;
            v16[24] = 0;
            std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Rrotate(
              (__int64)a1,
              v16);
            v16 = (_BYTE *)v9[2];
          }
          v16[24] = *((_BYTE *)v9 + 24);
          *((_BYTE *)v9 + 24) = 1;
          *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) = 1;
          std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::CMiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTrace>>,0>>::_Lrotate(
            a1,
            v9);
          break;
        }
LABEL_64:
        v16[24] = 0;
      }
    }
    else
    {
      if ( !v16[24] )
      {
        v16[24] = 1;
        *((_BYTE *)v9 + 24) = 0;
        std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Rrotate(
          (__int64)a1,
          v9);
        v16 = (_BYTE *)*v9;
      }
      if ( !v16[25] )
      {
        if ( *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)v16 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) == 1 )
          {
            *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) = 1;
            v16[24] = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::CMiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTrace>>,0>>::_Lrotate(
              a1,
              v16);
            v16 = (_BYTE *)*v9;
          }
          v16[24] = *((_BYTE *)v9 + 24);
          *((_BYTE *)v9 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v16 + 24LL) = 1;
          std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Rrotate(
            (__int64)a1,
            v9);
          break;
        }
        goto LABEL_64;
      }
    }
    v8 = (__int64 **)v9;
    v9 = (__int64 *)v9[1];
  }
  *((_BYTE *)v8 + 24) = 1;
LABEL_72:
  v17 = (std::_Ref_count_base *)*((_QWORD *)v5 + 7);
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  std::_Deallocate(v5, 1uLL, 0x40uLL);
  v18 = a1[1];
  if ( v18 )
    a1[1] = v18 - 1;
  *a2 = v20;
  return a2;
}
