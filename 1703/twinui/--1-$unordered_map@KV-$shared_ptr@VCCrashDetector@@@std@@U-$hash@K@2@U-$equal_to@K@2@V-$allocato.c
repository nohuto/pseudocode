/*
 * XREFs of ??1?$unordered_map@KV?$shared_ptr@VCCrashDetector@@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1802063CC
 * Callers:
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$8 @ 0x18013C034 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$8.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$6 @ 0x18013C040 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$6.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18020744C (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 */

void __fastcall std::unordered_map<unsigned long,std::shared_ptr<CCrashDetector>>::~unordered_map<unsigned long,std::shared_ptr<CCrashDetector>>(
        std::unordered_map<unsigned long,std::shared_ptr<CCrashDetector>> *this)
{
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > > *Myfirst; // rcx

  Myfirst = this->_Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->_Vec._Myfirst = 0LL;
    this->_Vec._Mylast = 0LL;
    this->_Vec._Myend = 0LL;
  }
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear((std::list<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >> *)this);
  operator delete(this->_List._Myhead);
}
