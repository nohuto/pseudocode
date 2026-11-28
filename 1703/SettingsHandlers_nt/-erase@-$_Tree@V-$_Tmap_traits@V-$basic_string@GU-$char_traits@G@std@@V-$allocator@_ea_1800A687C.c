/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@UCaseInsensitiveWStringCompare@56@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@std@@@std@@@2@@Z @ 0x1800A687C
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@UCaseInsensitiveWStringCompare@56@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x1800A67A0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCT.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x18001B018 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@2@@Z @ 0x18021BA58 (-_Lrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocat_ea_18021BA58.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@@Z @ 0x180240548 (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocat_ea_180240548.c)
 */

__int64 **__fastcall std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::pair<std::wstring const,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo>>,0>>::erase(
        __int64 a1,
        __int64 **a2,
        __int64 *a3)
{
  __int64 ***v4; // rcx
  __int64 *v5; // rsi
  __int64 *i; // rbx
  __int64 *j; // rax
  __int64 **v8; // r10
  __int64 *v9; // r9
  __int64 *v10; // rcx
  __int64 *v11; // rax
  __int64 *v12; // rax
  __int64 *v13; // rcx
  __int64 **v14; // rax
  char v15; // cl
  __int64 *v16; // rcx
  __int64 *v17; // rdi
  __int64 *v18; // rbp
  __int64 v19; // rdx
  __int64 **result; // rax

  if ( *((_BYTE *)a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v4 = (__int64 ***)(a3 + 2);
  v5 = a3;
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
  if ( *(_BYTE *)(*v5 + 25) )
  {
    v8 = *v4;
LABEL_17:
    v9 = (__int64 *)v5[1];
    if ( !*((_BYTE *)v8 + 25) )
      v8[1] = v9;
    if ( *(__int64 **)(SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton + 8) == v5 )
    {
      *(_QWORD *)(SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton + 8) = v8;
    }
    else if ( (__int64 *)*v9 == v5 )
    {
      *v9 = (__int64)v8;
    }
    else
    {
      v9[2] = (__int64)v8;
    }
    if ( *(__int64 **)SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton == v5 )
    {
      if ( *((_BYTE *)v8 + 25) )
      {
        v10 = v9;
      }
      else
      {
        v11 = *v8;
        v10 = (__int64 *)v8;
        while ( !*((_BYTE *)v11 + 25) )
        {
          v10 = v11;
          v11 = (__int64 *)*v11;
        }
      }
      *(_QWORD *)SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton = v10;
    }
    if ( *(__int64 **)(SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton + 16) == v5 )
    {
      if ( *((_BYTE *)v8 + 25) )
      {
        v12 = v9;
      }
      else
      {
        v13 = v8[2];
        v12 = (__int64 *)v8;
        while ( !*((_BYTE *)v13 + 25) )
        {
          v12 = v13;
          v13 = (__int64 *)v13[2];
        }
      }
      *(_QWORD *)(SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton + 16) = v12;
    }
    goto LABEL_49;
  }
  if ( *((_BYTE *)*v4 + 25) )
  {
    v8 = (__int64 **)*v5;
    goto LABEL_17;
  }
  v8 = (__int64 **)i[2];
  if ( i == v5 )
    goto LABEL_17;
  *(_QWORD *)(*v5 + 8) = i;
  *i = *v5;
  if ( i == (__int64 *)*v4 )
  {
    v9 = i;
  }
  else
  {
    v9 = (__int64 *)i[1];
    if ( !*((_BYTE *)v8 + 25) )
      v8[1] = v9;
    *v9 = (__int64)v8;
    i[2] = (__int64)*v4;
    (*v4)[1] = i;
  }
  if ( *(__int64 **)(SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton + 8) == v5 )
  {
    *(_QWORD *)(SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton + 8) = i;
  }
  else
  {
    v14 = (__int64 **)v5[1];
    if ( *v14 == v5 )
      *v14 = i;
    else
      v14[2] = i;
  }
  i[1] = v5[1];
  v15 = *((_BYTE *)i + 24);
  *((_BYTE *)i + 24) = *((_BYTE *)v5 + 24);
  *((_BYTE *)v5 + 24) = v15;
LABEL_49:
  if ( *((_BYTE *)v5 + 24) == 1 )
  {
    if ( v8 != *(__int64 ***)(SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton + 8) )
    {
      v16 = &SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton;
      do
      {
        v17 = v9;
        v18 = v9;
        if ( *((_BYTE *)v8 + 24) != 1 )
          break;
        v19 = *v9;
        if ( v8 == (__int64 **)*v9 )
        {
          v19 = v9[2];
          if ( !*(_BYTE *)(v19 + 24) )
          {
            *(_BYTE *)(v19 + 24) = 1;
            *((_BYTE *)v9 + 24) = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::_Lrotate(
              v16,
              v9);
            v19 = v9[2];
          }
          if ( *(_BYTE *)(v19 + 25) )
            goto LABEL_68;
          if ( *(_BYTE *)(*(_QWORD *)v19 + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) == 1 )
            {
              *(_BYTE *)(*(_QWORD *)v19 + 24LL) = 1;
              *(_BYTE *)(v19 + 24) = 0;
              std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
                v16,
                v19);
              v19 = v9[2];
            }
            *(_BYTE *)(v19 + 24) = *((_BYTE *)v9 + 24);
            *((_BYTE *)v9 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::_Lrotate(
              v16,
              v9);
            break;
          }
        }
        else
        {
          if ( !*(_BYTE *)(v19 + 24) )
          {
            *(_BYTE *)(v19 + 24) = 1;
            *((_BYTE *)v9 + 24) = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              v16,
              v9);
            v19 = *v9;
          }
          if ( *(_BYTE *)(v19 + 25) )
            goto LABEL_68;
          if ( *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)v19 + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v19 + 24LL) == 1 )
            {
              *(_BYTE *)(*(_QWORD *)(v19 + 16) + 24LL) = 1;
              *(_BYTE *)(v19 + 24) = 0;
              std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::_Lrotate(
                v16,
                v19);
              v19 = *v9;
            }
            *(_BYTE *)(v19 + 24) = *((_BYTE *)v9 + 24);
            *((_BYTE *)v9 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)v19 + 24LL) = 1;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              v16,
              v9);
            break;
          }
        }
        *(_BYTE *)(v19 + 24) = 0;
LABEL_68:
        v8 = (__int64 **)v18;
        v9 = (__int64 *)v9[1];
      }
      while ( v17 != *(__int64 **)(SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton + 8) );
    }
    *((_BYTE *)v8 + 24) = 1;
  }
  std::wstring::_Tidy((void **)v5 + 8, 1, 0LL);
  std::wstring::_Tidy((void **)v5 + 4, 1, 0LL);
  operator delete(v5);
  if ( qword_180404840 )
    --qword_180404840;
  result = a2;
  *a2 = i;
  return result;
}
