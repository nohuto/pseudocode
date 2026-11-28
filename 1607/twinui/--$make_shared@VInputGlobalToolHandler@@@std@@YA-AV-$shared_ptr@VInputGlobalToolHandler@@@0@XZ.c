/*
 * XREFs of ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x18018E0B0
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x18018DACC (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x1800C5E68 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x18018E14C (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<InputGlobalToolHandler>(_QWORD *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rbx

  v2 = operator new(0xB0uLL);
  v3 = (__int64)v2;
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<InputGlobalToolHandler>::`vftable';
    if ( v2 != (_DWORD *)-16LL )
      InputGlobalToolHandler::InputGlobalToolHandler((InputGlobalToolHandler *)(v2 + 4));
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(a1, v3 + 16, v3);
  return a1;
}
