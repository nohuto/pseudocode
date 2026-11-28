/*
 * XREFs of ??1?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@QEAA@XZ @ 0x180161F7C
 * Callers:
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$1 @ 0x18010FB8C (_CImmersiveWindowMessageService--RequestHotkeys_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::unique_ptr<IHotKeyRegistrationFilter>::~unique_ptr<IHotKeyRegistrationFilter>(
        std::unique_ptr<IHotKeyRegistrationFilter> *this)
{
  IHotKeyRegistrationFilter *Myptr; // rcx
  void (__fastcall *v2)(IHotKeyRegistrationFilter *); // rax

  Myptr = this->_Myptr;
  if ( Myptr )
  {
    v2 = Myptr->~IHotKeyRegistrationFilter;
    if ( (char *)v2 == (char *)std::_Facet_base::`scalar deleting destructor' )
      std::_Facet_base::`scalar deleting destructor'(Myptr, 1);
    else
      ((void (__fastcall *)(IHotKeyRegistrationFilter *, __int64))v2)(Myptr, 1LL);
  }
}
