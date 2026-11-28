/*
 * XREFs of ??$make_shared@VMenuSection@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ @ 0x18001FDD8
 * Callers:
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001B5A0 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x18000F3D0 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ??0?$_Ref_count_obj@VMenuSection@@@std@@QEAA@XZ @ 0x18001F5C4 (--0-$_Ref_count_obj@VMenuSection@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::_Ptr_base<wil::srwlock> *__fastcall std::make_shared<MenuSection>(std::_Ptr_base<wil::srwlock> *result)
{
  void *v2; // rax

  v2 = operator new(0x58uLL);
  if ( v2 )
    std::_Ref_count_obj<MenuSection>::_Ref_count_obj<MenuSection>((std::_Ref_count_obj<MenuSection> *)v2);
  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(
    result,
    (wil::srwlock *)v2 + 2,
    (std::_Ref_count_base *)v2);
  return result;
}
