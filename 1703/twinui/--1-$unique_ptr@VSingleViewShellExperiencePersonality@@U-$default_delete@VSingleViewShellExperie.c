/*
 * XREFs of ??1?$unique_ptr@VSingleViewShellExperiencePersonality@@U?$default_delete@VSingleViewShellExperiencePersonality@@@wistd@@@wistd@@QEAA@XZ @ 0x1801898C0
 * Callers:
 *     _BroadcastDVRComponent::_BroadcastDVRComponent_::_1_::dtor$9 @ 0x1801ECB13 (_BroadcastDVRComponent--_BroadcastDVRComponent_--_1_--dtor$9.c)
 *     _CSingleViewShellExperience::_CSingleViewShellExperience_::_1_::dtor$5 @ 0x18027DC8A (_CSingleViewShellExperience--_CSingleViewShellExperience_--_1_--dtor$5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
