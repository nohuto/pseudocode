/*
 * XREFs of ??$construct@U?$pair@$$CBKK@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBK@2@V?$tuple@$$V@2@@?$allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@1@PEAU?$pair@$$CBKK@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18001FD10
 * Callers:
 *     ??$construct@U?$pair@$$CBKK@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBK@2@V?$tuple@$$V@2@@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@@std@@QEAAXPEAU?$pair@$$CBKK@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18001FBB8 (--$construct@U-$pair@$$CBKK@std@@AEBUpiecewise_construct_t@2@V-$tuple@AEBK@2@V-$tuple@$$V@2@@-$_.c)
 * Callees:
 *     ??$construct@U?$pair@$$CBKK@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBK@2@V?$tuple@$$V@2@@?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@QEAAXPEAU?$pair@$$CBKK@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18001FC24 (--$construct@U-$pair@$$CBKK@std@@AEBUpiecewise_construct_t@2@V-$tuple@AEBK@2@V-$tuple@$$V@2@@-$a.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180062594 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 */

_DWORD *__fastcall std::allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>>::construct<std::pair<unsigned long const,unsigned long>,std::piecewise_construct_t const &,std::tuple<unsigned long const &>,std::tuple<>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  v7 = std::forward<unsigned long const &>(a5);
  v8 = std::forward<unsigned long const &>(a4);
  v5 = std::forward<unsigned long const &>(a3);
  return std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>::construct<std::pair<unsigned long const,unsigned long>,std::piecewise_construct_t const &,std::tuple<unsigned long const &>,std::tuple<>>(
           a1,
           a2,
           v5,
           v8,
           v7);
}
