/*
 * XREFs of ??1?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAA@XZ @ 0x1803047A8
 * Callers:
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$6 @ 0x1801F50DA (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$6.c)
 * Callees:
 *     ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAXXZ @ 0x1803062A8 (-clear@-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@.c)
 */

void __fastcall std::list<std::shared_ptr<CCrashDetector>>::~list<std::shared_ptr<CCrashDetector>>(void **a1)
{
  std::list<std::shared_ptr<CCrashDetector>>::clear(a1);
  operator delete(*a1);
}
