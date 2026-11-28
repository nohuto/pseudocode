/*
 * XREFs of ??$try_emplace@$$V@?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x180020B38
 * Callers:
 *     ??A?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@QEAAAEAKAEBK@Z @ 0x180021334 (--A-$map@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@@std@@QEAAAEAKAEBK@Z.c)
 * Callees:
 *     ??$_Try_emplace@AEBK$$V@?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x18001F2E4 (--$_Try_emplace@AEBK$$V@-$map@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@@std@@QEAA-AU.c)
 */

__int64 __fastcall std::map<unsigned long,unsigned long>::try_emplace<>(
        struct Microsoft::Diagnostics::ITriggerInst *a1,
        __int64 a2,
        __int64 a3)
{
  std::map<unsigned long,unsigned long>::_Try_emplace<unsigned long const &,>(a1, a2, a3);
  return a2;
}
