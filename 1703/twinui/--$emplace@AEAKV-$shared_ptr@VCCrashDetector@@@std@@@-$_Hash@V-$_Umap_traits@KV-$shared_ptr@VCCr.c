/*
 * XREFs of ??$emplace@AEAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x180206154
 * Callers:
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x180207248 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 * Callees:
 *     ??$_Buynode@AEAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@PEAX@1@PEAU21@0AEAK$$QEAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x180205DB8 (--$_Buynode@AEAKV-$shared_ptr@VCCrashDetector@@@std@@@-$_List_buy@U-$pair@$$CBKV-$shared_ptr@VCC.c)
 *     ??$_Insert@AEAU?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@1@@Z @ 0x180205F40 (--$_Insert@AEAU-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$_List_unchecked_iterato.c)
 *     ?_Incsize@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAX_K@Z @ 0x180207210 (-_Incsize@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$.c)
 */

std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > >,bool> *__fastcall std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::emplace<unsigned long &,std::shared_ptr<CCrashDetector>>(
        std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long> >,std::allocator<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > >,0> > *this,
        std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > >,bool> *result,
        unsigned int *_V0,
        std::shared_ptr<CCrashDetector> *_V1)
{
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *Next; // rdi
  std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *v7; // rbx
  unsigned __int64 v8; // rdx

  Next = (std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *)this->_List._Myhead->_Next;
  v7 = std::_List_buy<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::_Buynode<unsigned long &,std::shared_ptr<CCrashDetector>>(
         &this->_List,
         Next,
         Next->_Prev,
         _V0,
         _V1);
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::_Incsize(&this->_List, v8);
  Next->_Prev = (std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *)v7;
  v7->_Prev->_Next = v7;
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::_Insert<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>>>>(
    this,
    result,
    (std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *)&this->_List._Myhead->_Next->_Myval,
    (std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > >)this->_List._Myhead->_Next);
  return result;
}
