/*
 * XREFs of ??$_Buynode@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@1@PEAU21@0$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@1@Z @ 0x180055810
 * Callers:
 *     ??$emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z @ 0x180056838 (--$emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@-$_Hash@V-$_Umap_t.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@2@PEAU32@0@Z @ 0x18008FD08 (-_Buynode0@-$_List_alloc@U-$_List_base_types@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@.c)
 */

__int64 __fastcall std::_List_buy<std::pair<std::wstring const,std::wstring>>::_Buynode<std::wstring,std::wstring>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 result; // rax

  result = std::_List_alloc<std::_List_base_types<std::function<void (void)>>>::_Buynode0(a1);
  try
  {
    if ( result != -16 )
    {
      *(_QWORD *)(result + 32) = 0LL;
      *(_QWORD *)(result + 40) = 0LL;
      *(_OWORD *)(result + 16) = *(_OWORD *)a4;
      *(_OWORD *)(result + 32) = *(_OWORD *)(a4 + 16);
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_QWORD *)(a4 + 24) = 7LL;
      *(_WORD *)a4 = 0;
      *(_QWORD *)(result + 64) = 0LL;
      *(_QWORD *)(result + 72) = 0LL;
      *(_OWORD *)(result + 48) = *(_OWORD *)a5;
      *(_OWORD *)(result + 64) = *(_OWORD *)(a5 + 16);
      *(_QWORD *)(a5 + 16) = 0LL;
      *(_QWORD *)(a5 + 24) = 7LL;
      *(_WORD *)a5 = 0;
    }
  }
  catch ( ... )
  {
    std::_Deallocate((char *)result, 1uLL, 0x50uLL);
    throw;
  }
  return result;
}
