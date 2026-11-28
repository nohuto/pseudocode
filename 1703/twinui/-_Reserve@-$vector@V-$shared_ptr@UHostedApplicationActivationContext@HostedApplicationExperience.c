/*
 * XREFs of ?_Reserve@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@IEAAX_K@Z @ 0x180012170
 * Callers:
 *     _lambda_ccd58a5af3934af6274dee5937c4f598_::operator() @ 0x18000F5D0 (_lambda_ccd58a5af3934af6274dee5937c4f598_--operator().c)
 * Callees:
 *     ?_Reallocate@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@IEAAX_K@Z @ 0x18001203C (-_Reallocate@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperie.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::_Reserve(
        std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>> *this,
        unsigned __int64 _Count)
{
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Mylast; // rdx
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx

  Mylast = this->_Mylast;
  if ( !(this->_Myend - Mylast) )
  {
    v4 = Mylast - this->_Myfirst;
    if ( v4 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = v4 + 1;
    v6 = this->_Myend - this->_Myfirst;
    v7 = 0LL;
    if ( 0xFFFFFFFFFFFFFFFLL - (v6 >> 1) >= v6 )
      v7 = v6 + (v6 >> 1);
    if ( v7 >= v5 )
      v5 = v7;
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::_Reallocate(
      this,
      v5,
      (__int64)this,
      (std::_Wrap_alloc<std::allocator<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > *)v6);
  }
}
