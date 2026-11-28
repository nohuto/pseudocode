/*
 * XREFs of ??$_Buynode@PEBGV?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@1@$$QEAPEBG$$QEAV?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18005F394
 * Callers:
 *     ??$emplace@PEBGV?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAPEBG$$QEAV?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18005F354 (--$emplace@PEBGV-$unique_ptr@VCTenant@Diagnostics@Microsoft@@U-$default_delete@VCTenant@Diagnost.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@2@XZ @ 0x18005C97C (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=1
const void **__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CTenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CTenant>>>,0>>::_Buynode<unsigned short const *,std::unique_ptr<Microsoft::Diagnostics::CTenant>>(
        _QWORD *a1,
        _WORD **a2,
        __int64 *a3)
{
  const void **v5; // rax
  const void **v6; // rdi
  _QWORD *v7; // rbx
  __int64 v8; // rax
  const void **v10; // [rsp+50h] [rbp+8h]

  v5 = (const void **)std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::_Buynode0(
                        a1,
                        (__int64)a2,
                        (bool)a3);
  v6 = v5;
  v10 = v5;
  *((_WORD *)v5 + 12) = 0;
  try
  {
    v7 = v5 + 4;
    if ( v5 != (const void **)-32LL )
    {
      std::wstring::wstring(v5 + 4, *a2);
      v8 = *a3;
      *a3 = 0LL;
      v7[4] = v8;
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v10, 1uLL, 0x48uLL);
    throw;
  }
  return v6;
}
