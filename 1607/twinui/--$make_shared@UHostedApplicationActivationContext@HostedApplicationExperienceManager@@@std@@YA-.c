/*
 * XREFs of ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ @ 0x180026B64
 * Callers:
 *     _lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::operator() @ 0x1800270AC (_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_--operator().c)
 * Callees:
 *     ??0?$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@XZ @ 0x180029440 (--0-$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std.c)
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x1800C5E68 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<HostedApplicationExperienceManager::HostedApplicationActivationContext>(_QWORD *a1)
{
  char *v2; // rax

  v2 = (char *)operator new(0x50uLL);
  if ( v2 )
    v2 = (char *)std::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>(v2);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(a1, v2 + 16, v2);
  return a1;
}
