/*
 * XREFs of ??$_Buynode@AEAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@PEAX@1@PEAU21@0AEAK$$QEAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x180205DB8
 * Callers:
 *     ??$emplace@AEAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x180206154 (--$emplace@AEAKV-$shared_ptr@VCCrashDetector@@@std@@@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCr.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800B7CB0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@st.c)
 */

std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *__fastcall std::_List_buy<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::_Buynode<unsigned long &,std::shared_ptr<CCrashDetector>>(
        std::_List_buy<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >> *this,
        std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *_Next,
        std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *_Prev,
        unsigned int *_V0,
        std::shared_ptr<CCrashDetector> *_V1)
{
  std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *result; // rax
  std::shared_ptr<CCrashDetector> *p_second; // rdx
  std::_Ref_count_base *Rep; // rcx
  CCrashDetector *Ptr; // rcx

  result = (std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *)std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>>::_Buynode0((std::_List_alloc<0,std::_List_base_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >> > *)this, _Next, _Prev);
  try
  {
    if ( result != (std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *)-16LL )
    {
      result->_Myval.first = *_V0;
      p_second = &result->_Myval.second;
      result->_Myval.second._Ptr = 0LL;
      result->_Myval.second._Rep = 0LL;
      if ( &result->_Myval.second != _V1 )
      {
        Rep = result->_Myval.second._Rep;
        result->_Myval.second._Rep = _V1->_Rep;
        _V1->_Rep = Rep;
        Ptr = p_second->_Ptr;
        p_second->_Ptr = _V1->_Ptr;
        _V1->_Ptr = Ptr;
      }
    }
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
