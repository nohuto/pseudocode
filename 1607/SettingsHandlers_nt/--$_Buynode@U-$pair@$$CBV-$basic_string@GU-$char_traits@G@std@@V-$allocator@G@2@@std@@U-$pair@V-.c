/*
 * XREFs of ??$_Buynode@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@PEAX@1@$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@1@@Z @ 0x18029BDD8
 * Callers:
 *     ??$_Insert_at@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@VCaseInsensitiveLessThan@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@PEAX@1@$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@1@U_Nil@1@@Z @ 0x18029BEA8 (--$_Insert_at@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$pair@.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@PEAX@2@XZ @ 0x18008EF60 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B95AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@std@@QEAA@$$QEAU01@@Z @ 0x18029C4D0 (--0-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::_Tree_buy<std::pair<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>>>::_Buynode<std::pair<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  void *v7; // [rsp+50h] [rbp+18h]

  v3 = std::_Tree_buy<std::pair<std::pair<std::wstring,std::wstring> const,unsigned int>>::_Buynode0(a1);
  v4 = v3;
  v7 = v3;
  *((_WORD *)v3 + 12) = 0;
  try
  {
    v5 = v3 + 4;
    if ( v3 != (_QWORD *)-32LL )
    {
      std::wstring::wstring((__int64)(v3 + 4), a2);
      std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>(v5 + 4, a2 + 32);
    }
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  return v4;
}
