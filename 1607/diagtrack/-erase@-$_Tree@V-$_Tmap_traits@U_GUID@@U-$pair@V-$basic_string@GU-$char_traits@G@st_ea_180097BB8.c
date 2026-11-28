/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@2@@Z @ 0x180097BB8
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@2@0@Z @ 0x180097AFC (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAX@2@@Z @ 0x18003C6D0 (-_Rrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAX@2@@Z @ 0x18003C724 (-_Lrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::erase(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  char *v5; // rbx
  __int64 v6; // rax
  __int64 i; // rax
  __int64 v8; // r10
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  char **v14; // rax
  char v15; // cl
  _BYTE *v16; // rdx
  __int64 v17; // rax
  __int64 v19; // [rsp+40h] [rbp+18h]

  v19 = a3;
  v5 = (char *)a3;
  if ( !*(_BYTE *)(a3 + 25) )
  {
    v6 = *(_QWORD *)(a3 + 16);
    if ( *(_BYTE *)(v6 + 25) )
    {
      for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && a3 == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
        a3 = i;
      a3 = i;
      v19 = i;
    }
    else
    {
      do
      {
        a3 = v6;
        v6 = *(_QWORD *)v6;
      }
      while ( !*(_BYTE *)(v6 + 25) );
      v19 = a3;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)v5 + 25LL) )
  {
    v8 = *((_QWORD *)v5 + 2);
LABEL_15:
    v9 = *((_QWORD *)v5 + 1);
    if ( !*(_BYTE *)(v8 + 25) )
      *(_QWORD *)(v8 + 8) = v9;
    if ( *(char **)(*a1 + 8LL) == v5 )
    {
      *(_QWORD *)(*a1 + 8LL) = v8;
    }
    else if ( *(char **)v9 == v5 )
    {
      *(_QWORD *)v9 = v8;
    }
    else
    {
      *(_QWORD *)(v9 + 16) = v8;
    }
    if ( *(char **)*a1 == v5 )
    {
      if ( *(_BYTE *)(v8 + 25) )
      {
        v10 = v9;
      }
      else
      {
        v11 = *(_QWORD *)v8;
        v10 = v8;
        while ( !*(_BYTE *)(v11 + 25) )
        {
          v10 = v11;
          v11 = *(_QWORD *)v11;
        }
      }
      *(_QWORD *)*a1 = v10;
    }
    if ( *(char **)(*a1 + 16LL) == v5 )
    {
      if ( *(_BYTE *)(v8 + 25) )
      {
        v12 = v9;
      }
      else
      {
        v13 = *(_QWORD *)(v8 + 16);
        v12 = v8;
        while ( !*(_BYTE *)(v13 + 25) )
        {
          v12 = v13;
          v13 = *(_QWORD *)(v13 + 16);
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v12;
    }
    goto LABEL_47;
  }
  if ( *(_BYTE *)(*((_QWORD *)v5 + 2) + 25LL) )
  {
    v8 = *(_QWORD *)v5;
    goto LABEL_15;
  }
  v8 = *(_QWORD *)(a3 + 16);
  if ( (char *)a3 == v5 )
    goto LABEL_15;
  *(_QWORD *)(*(_QWORD *)v5 + 8LL) = a3;
  *(_QWORD *)a3 = *(_QWORD *)v5;
  if ( a3 == *((_QWORD *)v5 + 2) )
  {
    v9 = a3;
  }
  else
  {
    v9 = *(_QWORD *)(a3 + 8);
    if ( !*(_BYTE *)(v8 + 25) )
      *(_QWORD *)(v8 + 8) = v9;
    *(_QWORD *)v9 = v8;
    *(_QWORD *)(a3 + 16) = *((_QWORD *)v5 + 2);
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
      *v14 = (char *)a3;
    else
      v14[2] = (char *)a3;
  }
  *(_QWORD *)(a3 + 8) = *((_QWORD *)v5 + 1);
  v15 = *(_BYTE *)(a3 + 24);
  *(_BYTE *)(a3 + 24) = v5[24];
  v5[24] = v15;
LABEL_47:
  if ( v5[24] != 1 )
    goto LABEL_72;
  while ( v8 != *(_QWORD *)(*a1 + 8LL) && *(_BYTE *)(v8 + 24) == 1 )
  {
    v16 = *(_BYTE **)v9;
    if ( v8 == *(_QWORD *)v9 )
    {
      v16 = *(_BYTE **)(v9 + 16);
      if ( !v16[24] )
      {
        v16[24] = 1;
        *(_BYTE *)(v9 + 24) = 0;
        std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Lrotate(
          (__int64)a1,
          v9);
        v16 = *(_BYTE **)(v9 + 16);
      }
      if ( !v16[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v16 + 24LL) = 1;
            v16[24] = 0;
            std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Rrotate(
              (__int64)a1,
              v16);
            v16 = *(_BYTE **)(v9 + 16);
          }
          v16[24] = *(_BYTE *)(v9 + 24);
          *(_BYTE *)(v9 + 24) = 1;
          *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) = 1;
          std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Lrotate(
            (__int64)a1,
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
        *(_BYTE *)(v9 + 24) = 0;
        std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Rrotate(
          (__int64)a1,
          (_QWORD *)v9);
        v16 = *(_BYTE **)v9;
      }
      if ( !v16[25] )
      {
        if ( *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)v16 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) == 1 )
          {
            *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) = 1;
            v16[24] = 0;
            std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Lrotate(
              (__int64)a1,
              (__int64)v16);
            v16 = *(_BYTE **)v9;
          }
          v16[24] = *(_BYTE *)(v9 + 24);
          *(_BYTE *)(v9 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v16 + 24LL) = 1;
          std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Rrotate(
            (__int64)a1,
            (_QWORD *)v9);
          break;
        }
        goto LABEL_64;
      }
    }
    v8 = v9;
    v9 = *(_QWORD *)(v9 + 8);
  }
  *(_BYTE *)(v8 + 24) = 1;
LABEL_72:
  std::wstring::_Tidy((_QWORD *)v5 + 6, 1, 0LL);
  std::_Deallocate(v5, 1uLL, 0x58uLL);
  v17 = a1[1];
  if ( v17 )
    a1[1] = v17 - 1;
  *a2 = v19;
  return a2;
}
