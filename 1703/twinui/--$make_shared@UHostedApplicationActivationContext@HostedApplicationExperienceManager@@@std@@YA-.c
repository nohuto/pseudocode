/*
 * XREFs of ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ @ 0x1800121E4
 * Callers:
 *     _lambda_ccd58a5af3934af6274dee5937c4f598_::operator() @ 0x18000F5D0 (_lambda_ccd58a5af3934af6274dee5937c4f598_--operator().c)
 * Callees:
 *     ??0?$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@XZ @ 0x18000B8F8 (--0-$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std.c)
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x18000F3D0 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::_Ptr_base<wil::srwlock> *__fastcall std::make_shared<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
        std::_Ptr_base<wil::srwlock> *result)
{
  void *v2; // rax

  v2 = operator new(0x58uLL);
  if ( v2 )
    std::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>((std::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext> *)v2);
  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(
    result,
    (wil::srwlock *)v2 + 2,
    (std::_Ref_count_base *)v2);
  return result;
}
