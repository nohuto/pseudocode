/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@std@@@std@@@2@@Z @ 0x18001D328
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x18001D260 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4B.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180007F90 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800153E8 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?_Lrotate@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@VCbsLanguageFeature@@PEAX@2@@Z @ 0x18001CE50 (-_Lrotate@-$_Tree@V-$_Tset_traits@VCbsLanguageFeature@@U-$less@VCbsLanguageFeature@@@std@@V-$all.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@@Z @ 0x18001CE9C (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 */

void ****__fastcall std::_Tree<std::_Tmap_traits<std::wstring,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation>>,0>>::erase(
        _QWORD *a1,
        void ****a2,
        void ***a3)
{
  __int64 *v5; // rcx
  void ***v6; // rdi
  void ***i; // rbx
  void ***j; // rax
  __int64 v9; // r10
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  void **v15; // rax
  char v16; // cl
  bool k; // zf
  __int64 v18; // rbp
  __int64 v19; // r14
  _BYTE *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  void ****result; // rax

  if ( *((_BYTE *)a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v5 = (__int64 *)(a3 + 2);
  v6 = a3;
  i = (void ***)a3[2];
  if ( *((_BYTE *)i + 25) )
  {
    for ( i = (void ***)a3[1]; !*((_BYTE *)i + 25) && a3 == (void ***)i[2]; i = (void ***)i[1] )
      a3 = i;
  }
  else
  {
    for ( j = (void ***)*i; !*((_BYTE *)j + 25); j = (void ***)*j )
      i = j;
  }
  if ( *((_BYTE *)*v6 + 25) )
  {
    v9 = *v5;
  }
  else if ( *(_BYTE *)(*v5 + 25) )
  {
    v9 = (__int64)*v6;
  }
  else
  {
    v9 = (__int64)i[2];
    if ( i != v6 )
    {
      (*v6)[1] = i;
      *i = *v6;
      if ( i == (void ***)*v5 )
      {
        v10 = (__int64)i;
      }
      else
      {
        v10 = (__int64)i[1];
        if ( !*(_BYTE *)(v9 + 25) )
          *(_QWORD *)(v9 + 8) = v10;
        *(_QWORD *)v10 = v9;
        i[2] = (void **)*v5;
        *(_QWORD *)(*v5 + 8) = i;
      }
      if ( *(void ****)(*a1 + 8LL) == v6 )
      {
        *(_QWORD *)(*a1 + 8LL) = i;
      }
      else
      {
        v15 = v6[1];
        if ( *v15 == v6 )
          *v15 = i;
        else
          v15[2] = i;
      }
      i[1] = v6[1];
      v16 = *((_BYTE *)i + 24);
      *((_BYTE *)i + 24) = *((_BYTE *)v6 + 24);
      *((_BYTE *)v6 + 24) = v16;
      goto LABEL_48;
    }
  }
  v10 = (__int64)v6[1];
  if ( !*(_BYTE *)(v9 + 25) )
    *(_QWORD *)(v9 + 8) = v10;
  if ( *(void ****)(*a1 + 8LL) == v6 )
  {
    *(_QWORD *)(*a1 + 8LL) = v9;
  }
  else if ( *(void ****)v10 == v6 )
  {
    *(_QWORD *)v10 = v9;
  }
  else
  {
    *(_QWORD *)(v10 + 16) = v9;
  }
  if ( *(void ****)*a1 == v6 )
  {
    if ( *(_BYTE *)(v9 + 25) )
    {
      v11 = v10;
    }
    else
    {
      v12 = *(_QWORD *)v9;
      v11 = v9;
      while ( !*(_BYTE *)(v12 + 25) )
      {
        v11 = v12;
        v12 = *(_QWORD *)v12;
      }
    }
    *(_QWORD *)*a1 = v11;
  }
  if ( *(void ****)(*a1 + 16LL) == v6 )
  {
    if ( *(_BYTE *)(v9 + 25) )
    {
      v13 = v10;
    }
    else
    {
      v14 = *(_QWORD *)(v9 + 16);
      v13 = v9;
      while ( !*(_BYTE *)(v14 + 25) )
      {
        v13 = v14;
        v14 = *(_QWORD *)(v14 + 16);
      }
    }
    *(_QWORD *)(*a1 + 16LL) = v13;
  }
LABEL_48:
  if ( *((_BYTE *)v6 + 24) != 1 )
    goto LABEL_72;
  for ( k = v9 == *(_QWORD *)(*a1 + 8LL); !k; k = v18 == *(_QWORD *)(*a1 + 8LL) )
  {
    v18 = v10;
    v19 = v10;
    if ( *(_BYTE *)(v9 + 24) != 1 )
      break;
    v20 = *(_BYTE **)v10;
    if ( v9 == *(_QWORD *)v10 )
    {
      v20 = *(_BYTE **)(v10 + 16);
      if ( !v20[24] )
      {
        v20[24] = 1;
        *(_BYTE *)(v10 + 24) = 0;
        std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::_Lrotate(
          (__int64)a1,
          v10);
        v20 = *(_BYTE **)(v10 + 16);
      }
      if ( !v20[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v20 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v20 + 2) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v20 + 2) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v20 + 24LL) = 1;
            v20[24] = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              (__int64)a1,
              v20);
            v20 = *(_BYTE **)(v10 + 16);
          }
          v20[24] = *(_BYTE *)(v10 + 24);
          *(_BYTE *)(v10 + 24) = 1;
          *(_BYTE *)(*((_QWORD *)v20 + 2) + 24LL) = 1;
          std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::_Lrotate(
            (__int64)a1,
            v10);
          break;
        }
LABEL_66:
        v20[24] = 0;
      }
    }
    else
    {
      if ( !v20[24] )
      {
        v20[24] = 1;
        *(_BYTE *)(v10 + 24) = 0;
        std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
          (__int64)a1,
          (_QWORD *)v10);
        v20 = *(_BYTE **)v10;
      }
      if ( !v20[25] )
      {
        v21 = *((_QWORD *)v20 + 2);
        if ( *(_BYTE *)(v21 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v20 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v20 + 24LL) == 1 )
          {
            *(_BYTE *)(v21 + 24) = 1;
            v20[24] = 0;
            std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::_Lrotate(
              (__int64)a1,
              (__int64)v20);
            v20 = *(_BYTE **)v10;
          }
          v20[24] = *(_BYTE *)(v10 + 24);
          *(_BYTE *)(v10 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v20 + 24LL) = 1;
          std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
            (__int64)a1,
            (_QWORD *)v10);
          break;
        }
        goto LABEL_66;
      }
    }
    v9 = v19;
    v10 = *(_QWORD *)(v10 + 8);
  }
  *(_BYTE *)(v9 + 24) = 1;
LABEL_72:
  std::wstring::~wstring((void **)v6 + 4);
  operator delete(v6);
  v22 = a1[1];
  if ( v22 )
    a1[1] = v22 - 1;
  result = a2;
  *a2 = i;
  return result;
}
