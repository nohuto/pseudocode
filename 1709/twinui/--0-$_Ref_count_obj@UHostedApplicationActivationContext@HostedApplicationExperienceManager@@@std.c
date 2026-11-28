/*
 * XREFs of ??0?$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@XZ @ 0x18017DAD4
 * Callers:
 *     ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ @ 0x18017D740 (--$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA-.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

void __fastcall std::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
        std::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext> *this)
{
  std::_Align_type<double,80> *p_Storage; // rbx

  p_Storage = &this->_Storage;
  this->_Uses = 1;
  this->_Weaks = 1;
  this->__vftable = (std::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>_vtbl *)std::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>::`vftable';
  if ( this != (std::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext> *)-16LL )
  {
    memset_0(&this->_Storage, 0, sizeof(this->_Storage));
    LODWORD(p_Storage->_Val) = -1;
    *(_QWORD *)&p_Storage->_Pad[8] = 0LL;
    *(_QWORD *)&p_Storage->_Pad[16] = 0LL;
    *(_QWORD *)&p_Storage->_Pad[24] = 0LL;
    *(_QWORD *)&p_Storage->_Pad[32] = 0LL;
    *(_QWORD *)&p_Storage->_Pad[40] = 0LL;
    *(_QWORD *)&p_Storage->_Pad[48] = 0LL;
    *(_QWORD *)&p_Storage->_Pad[56] = 0LL;
    *(_WORD *)&p_Storage->_Pad[64] = 0;
    *(_QWORD *)&p_Storage->_Pad[72] = 0LL;
  }
}
