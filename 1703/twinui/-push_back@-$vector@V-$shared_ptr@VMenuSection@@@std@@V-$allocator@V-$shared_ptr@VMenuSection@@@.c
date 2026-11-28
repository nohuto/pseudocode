/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z @ 0x18001FAC0
 * Callers:
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x18001A7E8 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001B5A0 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 * Callees:
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z @ 0x18000F410 (--0-$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAX_K@Z @ 0x18001F8E4 (-_Reserve@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@s.c)
 */

void __fastcall std::vector<std::shared_ptr<MenuSection>>::push_back(
        std::vector<std::shared_ptr<MenuSection>> *this,
        const std::shared_ptr<MenuSection> *_Val)
{
  std::shared_ptr<MenuSection> *Mylast; // rax
  const std::shared_ptr<MenuSection> *v3; // rdi
  std::shared_ptr<MenuSection> *v5; // rcx
  signed __int64 v6; // rdi

  Mylast = this->_Mylast;
  v3 = _Val;
  if ( _Val >= Mylast || this->_Myfirst > _Val )
  {
    if ( Mylast == this->_Myend )
      std::vector<std::shared_ptr<MenuSection>>::_Reserve(this, (unsigned __int64)_Val);
    v5 = this->_Mylast;
    if ( v5 )
      goto LABEL_5;
  }
  else
  {
    v6 = (char *)_Val - (char *)this->_Myfirst;
    if ( Mylast == this->_Myend )
      std::vector<std::shared_ptr<MenuSection>>::_Reserve(this, (unsigned __int64)_Val);
    v5 = this->_Mylast;
    if ( v5 )
    {
      v3 = (std::shared_ptr<MenuSection> *)((char *)this->_Myfirst + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_5:
      std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(v5, v3);
    }
  }
  ++this->_Mylast;
}
