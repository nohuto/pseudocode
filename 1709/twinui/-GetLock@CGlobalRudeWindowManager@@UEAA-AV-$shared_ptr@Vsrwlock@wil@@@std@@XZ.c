/*
 * XREFs of ?GetLock@CGlobalRudeWindowManager@@UEAA?AV?$shared_ptr@Vsrwlock@wil@@@std@@XZ @ 0x18002F540
 * Callers:
 *     ?SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180053180 (-SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18000A984 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

std::shared_ptr<wil::srwlock> *__fastcall CGlobalRudeWindowManager::GetLock(
        CGlobalRudeWindowManager *this,
        std::shared_ptr<wil::srwlock> *result)
{
  std::_Ref_count_base *Maxidx; // r8
  wil::srwlock *Mask; // rdx

  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  Maxidx = (std::_Ref_count_base *)this->m_fullscreenWindows._Maxidx;
  Mask = (wil::srwlock *)this->m_fullscreenWindows._Mask;
  if ( Maxidx )
    _InterlockedIncrement((volatile signed __int32 *)&Maxidx->_Uses);
  std::_Ptr_base<CCrashDetector>::_Reset0(result, Mask, Maxidx);
  return result;
}
