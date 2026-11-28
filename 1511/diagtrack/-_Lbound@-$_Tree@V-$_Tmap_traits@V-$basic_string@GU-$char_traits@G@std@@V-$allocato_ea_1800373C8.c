/*
 * XREFs of ?_Lbound@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800373C8
 * Callers:
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18002556C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_ptr@VIForwarder.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180028270 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_pt_ea_180028270.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180037314 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$s.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Lbound(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v2; // r11
  __int64 *v4; // rcx
  int v5; // eax
  int v6; // edx
  _QWORD *v7; // rdx
  _WORD *v8; // r9
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r8
  bool i; // zf

  v2 = (__int64 *)*a1;
  v4 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v4 + 25) )
  {
    v7 = v4 + 4;
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v8 = (_WORD *)a2;
    else
      v8 = *(_WORD **)a2;
    v9 = v4[6];
    v10 = *(_QWORD *)(a2 + 16);
    if ( v9 < v10 )
      v10 = v4[6];
    if ( (unsigned __int64)v4[7] >= 8 )
      v7 = (_QWORD *)*v7;
    for ( i = v10 == 0; !i; i = v10 == 0 )
    {
      if ( *(_WORD *)v7 != *v8 )
      {
        v5 = *(_WORD *)v7 < *v8 ? -1 : 1;
        goto LABEL_3;
      }
      v7 = (_QWORD *)((char *)v7 + 2);
      ++v8;
      --v10;
    }
    v5 = 0;
LABEL_3:
    v6 = v5;
    if ( v5 )
      goto LABEL_4;
    if ( v9 < *(_QWORD *)(a2 + 16) )
    {
LABEL_5:
      v4 = (__int64 *)v4[2];
    }
    else
    {
      if ( v9 == *(_QWORD *)(a2 + 16) )
        goto LABEL_19;
      v6 = 1;
LABEL_4:
      if ( v6 < 0 )
        goto LABEL_5;
LABEL_19:
      v2 = v4;
      v4 = (__int64 *)*v4;
    }
  }
  return v2;
}
