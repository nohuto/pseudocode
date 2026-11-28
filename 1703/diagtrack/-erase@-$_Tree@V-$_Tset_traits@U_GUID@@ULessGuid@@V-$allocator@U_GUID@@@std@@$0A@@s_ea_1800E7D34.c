/*
 * XREFs of ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@@Z @ 0x1800E7D34
 * Callers:
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x180054E18 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 * Callees:
 *     ?_Rrotate@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U_GUID@@PEAX@2@@Z @ 0x18002ACE8 (-_Rrotate@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@.c)
 *     ?_Lrotate@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U_GUID@@PEAX@2@@Z @ 0x18002AD38 (-_Lrotate@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180070528 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 */

__int64 *__fastcall std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  char *v5; // r11
  __int64 v6; // rbx
  __int64 v7; // r10
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 *v13; // rax
  char v14; // cl
  __int64 v15; // rbp
  __int64 v16; // r14
  _BYTE *v17; // rdx
  __int64 v18; // rax
  __int64 *result; // rax
  __int64 v20; // [rsp+60h] [rbp+18h] BYREF

  v20 = a3;
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v20);
  v6 = v20;
  if ( *(_BYTE *)(*(_QWORD *)v5 + 25LL) )
  {
    v7 = *((_QWORD *)v5 + 2);
LABEL_6:
    v8 = *((_QWORD *)v5 + 1);
    if ( !*(_BYTE *)(v7 + 25) )
      *(_QWORD *)(v7 + 8) = v8;
    if ( *(char **)(*a1 + 8LL) == v5 )
    {
      *(_QWORD *)(*a1 + 8LL) = v7;
    }
    else if ( *(char **)v8 == v5 )
    {
      *(_QWORD *)v8 = v7;
    }
    else
    {
      *(_QWORD *)(v8 + 16) = v7;
    }
    if ( *(char **)*a1 == v5 )
    {
      if ( *(_BYTE *)(v7 + 25) )
      {
        v9 = v8;
      }
      else
      {
        v10 = *(_QWORD *)v7;
        v9 = v7;
        while ( !*(_BYTE *)(v10 + 25) )
        {
          v9 = v10;
          v10 = *(_QWORD *)v10;
        }
      }
      *(_QWORD *)*a1 = v9;
    }
    if ( *(char **)(*a1 + 16LL) == v5 )
    {
      if ( *(_BYTE *)(v7 + 25) )
      {
        v11 = v8;
      }
      else
      {
        v12 = *(_QWORD *)(v7 + 16);
        v11 = v7;
        while ( !*(_BYTE *)(v12 + 25) )
        {
          v11 = v12;
          v12 = *(_QWORD *)(v12 + 16);
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v11;
    }
    goto LABEL_38;
  }
  if ( *(_BYTE *)(*((_QWORD *)v5 + 2) + 25LL) )
  {
    v7 = *(_QWORD *)v5;
    goto LABEL_6;
  }
  v7 = *(_QWORD *)(v20 + 16);
  if ( (char *)v20 == v5 )
    goto LABEL_6;
  *(_QWORD *)(*(_QWORD *)v5 + 8LL) = v20;
  *(_QWORD *)v6 = *(_QWORD *)v5;
  if ( v6 == *((_QWORD *)v5 + 2) )
  {
    v8 = v6;
  }
  else
  {
    v8 = *(_QWORD *)(v6 + 8);
    if ( !*(_BYTE *)(v7 + 25) )
      *(_QWORD *)(v7 + 8) = v8;
    *(_QWORD *)v8 = v7;
    *(_QWORD *)(v6 + 16) = *((_QWORD *)v5 + 2);
    *(_QWORD *)(*((_QWORD *)v5 + 2) + 8LL) = v6;
  }
  if ( *(char **)(*a1 + 8LL) == v5 )
  {
    *(_QWORD *)(*a1 + 8LL) = v6;
  }
  else
  {
    v13 = (__int64 *)*((_QWORD *)v5 + 1);
    if ( (char *)*v13 == v5 )
      *v13 = v6;
    else
      v13[2] = v6;
  }
  *(_QWORD *)(v6 + 8) = *((_QWORD *)v5 + 1);
  v14 = *(_BYTE *)(v6 + 24);
  *(_BYTE *)(v6 + 24) = v5[24];
  v5[24] = v14;
LABEL_38:
  if ( v5[24] == 1 )
  {
    if ( v7 != *(_QWORD *)(*a1 + 8LL) )
    {
      do
      {
        v15 = v8;
        v16 = v8;
        if ( *(_BYTE *)(v7 + 24) != 1 )
          break;
        v17 = *(_BYTE **)v8;
        if ( v7 == *(_QWORD *)v8 )
        {
          v17 = *(_BYTE **)(v8 + 16);
          if ( !v17[24] )
          {
            v17[24] = 1;
            *(_BYTE *)(v8 + 24) = 0;
            std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Lrotate((__int64)a1, v8);
            v17 = *(_BYTE **)(v8 + 16);
          }
          if ( v17[25] )
            goto LABEL_56;
          if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) == 1 )
            {
              *(_BYTE *)(*(_QWORD *)v17 + 24LL) = 1;
              v17[24] = 0;
              std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Rrotate((__int64)a1, v17);
              v17 = *(_BYTE **)(v8 + 16);
            }
            v17[24] = *(_BYTE *)(v8 + 24);
            *(_BYTE *)(v8 + 24) = 1;
            *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) = 1;
            std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Lrotate((__int64)a1, v8);
            break;
          }
        }
        else
        {
          if ( !v17[24] )
          {
            v17[24] = 1;
            *(_BYTE *)(v8 + 24) = 0;
            std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Rrotate((__int64)a1, (_QWORD *)v8);
            v17 = *(_BYTE **)v8;
          }
          if ( v17[25] )
            goto LABEL_56;
          if ( *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)v17 + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) == 1 )
            {
              *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) = 1;
              v17[24] = 0;
              std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Lrotate((__int64)a1, (__int64)v17);
              v17 = *(_BYTE **)v8;
            }
            v17[24] = *(_BYTE *)(v8 + 24);
            *(_BYTE *)(v8 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)v17 + 24LL) = 1;
            std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Rrotate((__int64)a1, (_QWORD *)v8);
            break;
          }
        }
        v17[24] = 0;
LABEL_56:
        v7 = v16;
        v8 = *(_QWORD *)(v8 + 8);
      }
      while ( v15 != *(_QWORD *)(*a1 + 8LL) );
    }
    *(_BYTE *)(v7 + 24) = 1;
  }
  std::_Deallocate(v5, 1uLL, 0x30uLL);
  v18 = a1[1];
  if ( v18 )
    a1[1] = v18 - 1;
  result = a2;
  *a2 = v6;
  return result;
}
