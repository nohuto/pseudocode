/*
 * XREFs of ??1?$unique_ptr@VSingleViewShellExperiencePersonality@@U?$default_delete@VSingleViewShellExperiencePersonality@@@wistd@@@wistd@@QEAA@XZ @ 0x1801606D4
 * Callers:
 *     _BroadcastDVRComponent::_BroadcastDVRComponent_::_1_::dtor$9 @ 0x1801CCC7C (_BroadcastDVRComponent--_BroadcastDVRComponent_--_1_--dtor$9.c)
 *     _CSingleViewShellExperience::_CSingleViewShellExperience_::_1_::dtor$5 @ 0x18025E7B6 (_CSingleViewShellExperience--_CSingleViewShellExperience_--_1_--dtor$5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::unique_ptr<SingleViewShellExperiencePersonality,wistd::default_delete<SingleViewShellExperiencePersonality>>::~unique_ptr<SingleViewShellExperiencePersonality,wistd::default_delete<SingleViewShellExperiencePersonality>>(
        wistd::unique_ptr<SingleViewShellExperiencePersonality,wistd::default_delete<SingleViewShellExperiencePersonality> > *this)
{
  SingleViewShellExperiencePersonality *Myptr; // rcx

  Myptr = this->_Myptr;
  if ( Myptr )
    ((void (__fastcall *)(SingleViewShellExperiencePersonality *, __int64))Myptr->~SingleViewShellExperiencePersonality)(
      Myptr,
      1LL);
}
