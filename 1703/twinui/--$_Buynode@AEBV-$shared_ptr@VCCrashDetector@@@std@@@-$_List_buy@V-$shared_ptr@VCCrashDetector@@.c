/*
 * XREFs of ??$_Buynode@AEBV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x180205E48
 * Callers:
 *     ?UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z @ 0x180206E40 (-UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizePair@@PEAX@2@PEAU32@0@Z @ 0x1800CBA30 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UViewSizePair@@V-$allocator@UViewSizePair@@@std.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1803007D4 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *__fastcall std::_List_buy<std::shared_ptr<CCrashDetector>>::_Buynode<std::shared_ptr<CCrashDetector> const &>(
        std::_List_buy<std::shared_ptr<CCrashDetector>> *this,
        std::_List_node<std::shared_ptr<CCrashDetector>,void *> *_Next,
        std::_List_node<std::shared_ptr<CCrashDetector>,void *> *_Prev,
        const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *_V0)
{
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *v5; // rax
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *v6; // rbx
  std::_List_node<std::shared_ptr<CCrashDetector>,void *> *_Pnode; // [rsp+40h] [rbp+8h]

  v5 = (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)std::_List_alloc<0,std::_List_base_types<ViewSizePair>>::_Buynode0(
                                                                      this,
                                                                      _Next,
                                                                      _Prev);
  v6 = v5;
  _Pnode = (std::_List_node<std::shared_ptr<CCrashDetector>,void *> *)v5;
  try
  {
    if ( v5 != (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)-16LL )
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        v5 + 1,
        _V0);
  }
  catch ( ... )
  {
    operator delete(_Pnode);
    throw;
  }
  return v6;
}
