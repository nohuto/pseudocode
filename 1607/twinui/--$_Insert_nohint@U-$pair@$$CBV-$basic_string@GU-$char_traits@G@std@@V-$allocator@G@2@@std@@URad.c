/*
 * XREFs of ??$_Insert_nohint@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@std@@@std@@@std@@_N@1@_N$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@1@U_Nil@1@@Z @ 0x1803B93C4
 * Callers:
 *     ??$mapped_at@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@bond@@YAAEAURadialControllerActions@Input@Data@Windows@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@@Z @ 0x1803BB79C (--$mapped_at@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerActi.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180272FA0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Insert_at@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@PEAX@1@$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@1@U_Nil@1@@Z @ 0x1803B82F0 (--$_Insert_at@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialC.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x1805AAA3C (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V-$basic.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::_Insert_nohint<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>,std::_Nil>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        char a5)
{
  char v8; // r14
  __int64 *v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 result; // rax
  __int64 i; // rax
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  try
  {
    v9 = *a1;
    v10 = (*a1)[1];
LABEL_2:
    v8 = 1;
    while ( !*(_BYTE *)(v10 + 25) )
    {
      v9 = (__int64 *)v10;
      if ( (int)std::wstring::compare((__int64)a4, v10 + 32) < 0 )
      {
        v10 = *(_QWORD *)v10;
        goto LABEL_2;
      }
      v8 = 0;
      v10 = *(_QWORD *)(v10 + 16);
    }
    v11 = (__int64)v9;
    if ( v8 )
    {
      if ( v9 == (__int64 *)**a1 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::_Insert_at<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>,std::_Nil>(
                           a1,
                           &v14,
                           1,
                           v9,
                           a4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v9 + 25) )
      {
        v11 = v9[2];
      }
      else if ( *(_BYTE *)(*v9 + 25) )
      {
        for ( i = v9[1]; !*(_BYTE *)(i + 25) && v11 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
          v11 = i;
        if ( !*(_BYTE *)(v11 + 25) )
          v11 = i;
      }
      else
      {
        v11 = std::_Tree_val<std::_Tree_simple_types<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const,std::string>>>::_Max(*v9);
      }
    }
    if ( (int)std::wstring::compare(v11 + 32, (__int64)a4) >= 0 )
    {
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::_Insert_at<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>,std::_Nil>(
                         a1,
                         &v14,
                         v8,
                         v9,
                         a4);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
