/*
 * XREFs of ??1?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAA@XZ @ 0x180206394
 * Callers:
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$7 @ 0x18013C06B (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$7.c)
 * Callees:
 *     ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAXXZ @ 0x1802074AC (-clear@-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@.c)
 */

void __fastcall std::list<std::shared_ptr<CCrashDetector>>::~list<std::shared_ptr<CCrashDetector>>(
        std::list<std::shared_ptr<CCrashDetector>> *this)
{
  std::list<std::shared_ptr<CCrashDetector>>::clear(this);
  operator delete(this->_Myhead);
}
