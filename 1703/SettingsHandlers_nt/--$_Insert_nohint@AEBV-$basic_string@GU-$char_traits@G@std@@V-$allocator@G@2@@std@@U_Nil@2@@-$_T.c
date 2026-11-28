/*
 * XREFs of ??$_Insert_nohint@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Nil@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveWStringCompare@DataModel@SystemSettings@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@U_Nil@1@@Z @ 0x1800A57D8
 * Callers:
 *     ?AddFriendlyNameMapping@CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A5DE4 (-AddFriendlyNameMapping@CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@@QEAAJV-$b.c)
 * Callees:
 *     ??$_Insert_at@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Nil@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveWStringCompare@DataModel@SystemSettings@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@U_Nil@1@@Z @ 0x1800A4D88 (--$_Insert_at@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_Nil@2@@-$_Tree@.c)
 *     ??RCaseInsensitiveWStringCompare@DataModel@SystemSettings@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A5DB0 (--RCaseInsensitiveWStringCompare@DataModel@SystemSettings@@QEBA_NAEBV-$basic_string@GU-$char_tra.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@PEAU32@@Z @ 0x18026FBE4 (-_Max@-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<std::wstring,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::wstring>,0>>::_Insert_nohint<std::wstring const &,std::_Nil>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v6; // r14
  __int64 v7; // rsi
  char v8; // r15
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 result; // rax
  __int64 i; // rax
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v6 = (_QWORD *)a1;
  try
  {
    v7 = *(_QWORD *)a1;
    v9 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
    v8 = 1;
    while ( !*(_BYTE *)(v9 + 25) )
    {
      v7 = v9;
      v8 = SystemSettings::DataModel::CaseInsensitiveWStringCompare::operator()(a1, a4, v9 + 32);
      if ( v8 )
        v9 = *(_QWORD *)v9;
      else
        v9 = *(_QWORD *)(v9 + 16);
    }
    v10 = v7;
    if ( v8 )
    {
      if ( v7 == *(_QWORD *)*v6 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<std::wstring,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::wstring>,0>>::_Insert_at<std::wstring const &,std::_Nil>(
                           v6,
                           &v13,
                           1,
                           (__int64 *)v7);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v7 + 25) )
      {
        v10 = *(_QWORD *)(v7 + 16);
      }
      else
      {
        a1 = *(_QWORD *)v7;
        if ( *(_BYTE *)(*(_QWORD *)v7 + 25LL) )
        {
          for ( i = *(_QWORD *)(v7 + 8); !*(_BYTE *)(i + 25) && v10 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
            v10 = i;
          if ( !*(_BYTE *)(v10 + 25) )
            v10 = i;
        }
        else
        {
          v10 = std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Max(a1, a2);
        }
      }
    }
    if ( (unsigned __int8)SystemSettings::DataModel::CaseInsensitiveWStringCompare::operator()(a1, v10 + 32, a4) )
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<std::wstring,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::wstring>,0>>::_Insert_at<std::wstring const &,std::_Nil>(
                         v6,
                         &v13,
                         v8,
                         (__int64 *)v7);
      *(_BYTE *)(a2 + 8) = 1;
    }
    else
    {
      *(_QWORD *)a2 = v10;
      *(_BYTE *)(a2 + 8) = 0;
    }
    result = a2;
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
