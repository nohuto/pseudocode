/*
 * XREFs of ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x18005108C
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x180050DAC (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x18000F3D0 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x1800517E4 (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
std::_Ptr_base<wil::srwlock> *__fastcall std::make_shared<InputGlobalToolHandler>(std::_Ptr_base<wil::srwlock> *result)
{
  char *v2; // rax
  wil::srwlock *v3; // rbx

  v2 = (char *)operator new(0xC0uLL);
  v3 = (wil::srwlock *)v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = std::_Ref_count_obj<InputGlobalToolHandler>::`vftable';
    if ( v2 != (char *)-16LL )
      InputGlobalToolHandler::InputGlobalToolHandler((InputGlobalToolHandler *)(v2 + 16));
  }
  else
  {
    v3 = 0LL;
  }
  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(
    result,
    v3 + 2,
    (std::_Ref_count_base *)v3);
  return result;
}
