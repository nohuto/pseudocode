/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180037314
 * Callers:
 *     ?RegisterForwarders@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180026558 (-RegisterForwarders@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$vector@V-$shared_ptr@VIFor.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800267A4 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180036CC4 (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Lbound@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800373C8 (-_Lbound@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocato_ea_1800373C8.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3)
{
  _QWORD *v4; // rdi
  __int64 v6; // rax
  __int64 v7; // r8
  _QWORD *v8; // rcx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r10
  __int64 v11; // rdx
  bool i; // zf
  int v13; // eax
  int v14; // ecx
  __int64 *result; // rax

  v4 = a3;
  v6 = std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Lbound(
         a1,
         a3);
  v7 = v6;
  if ( v6 == *a1 )
    goto LABEL_20;
  v8 = (_QWORD *)(v6 + 32);
  v9 = *(_QWORD *)(v6 + 48);
  if ( *(_QWORD *)(v6 + 56) >= 8uLL )
    v8 = (_QWORD *)*v8;
  v10 = v4[2];
  v11 = *(_QWORD *)(v6 + 48);
  if ( v10 < v9 )
    v11 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  for ( i = v11 == 0; !i; i = v11 == 0 )
  {
    if ( *(_WORD *)v4 != *(_WORD *)v8 )
    {
      v13 = *(_WORD *)v4 < *(_WORD *)v8 ? -1 : 1;
      goto LABEL_13;
    }
    v4 = (_QWORD *)((char *)v4 + 2);
    v8 = (_QWORD *)((char *)v8 + 2);
    --v11;
  }
  v13 = 0;
LABEL_13:
  v14 = v13;
  if ( !v13 )
  {
    if ( v10 == v9 )
      goto LABEL_15;
    if ( v10 < v9 )
    {
LABEL_20:
      v7 = *a1;
      goto LABEL_15;
    }
    v14 = 1;
  }
  if ( v14 < 0 )
    goto LABEL_20;
LABEL_15:
  result = a2;
  *a2 = v7;
  return result;
}
