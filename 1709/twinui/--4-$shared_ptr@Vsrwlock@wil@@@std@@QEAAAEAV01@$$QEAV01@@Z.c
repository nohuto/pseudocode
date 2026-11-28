/*
 * XREFs of ??4?$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800863F0
 * Callers:
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x18002F770 (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z.c)
 *     ?SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180053180 (-SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

std::shared_ptr<wil::srwlock> *__fastcall std::shared_ptr<wil::srwlock>::operator=(
        std::shared_ptr<wil::srwlock> *this,
        std::shared_ptr<wil::srwlock> *_Right)
{
  std::_Ref_count_base *Rep; // rcx
  wil::srwlock *Ptr; // rax
  std::_Ref_count_base *v5; // rdx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  if ( &v7 == (__int128 *)_Right )
  {
    Rep = (std::_Ref_count_base *)*((_QWORD *)&v7 + 1);
    Ptr = (wil::srwlock *)v7;
  }
  else
  {
    Rep = _Right->_Rep;
    _Right->_Rep = 0LL;
    Ptr = _Right->_Ptr;
    _Right->_Ptr = 0LL;
  }
  v5 = this->_Rep;
  this->_Rep = Rep;
  this->_Ptr = Ptr;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return this;
}
