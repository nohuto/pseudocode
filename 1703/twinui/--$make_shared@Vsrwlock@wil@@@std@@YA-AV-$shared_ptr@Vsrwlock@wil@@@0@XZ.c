/*
 * XREFs of ??$make_shared@Vsrwlock@wil@@@std@@YA?AV?$shared_ptr@Vsrwlock@wil@@@0@XZ @ 0x1800515C0
 * Callers:
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x18005B2D8 (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x18000F3D0 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::shared_ptr<wil::srwlock> *__fastcall std::make_shared<wil::srwlock>(std::shared_ptr<wil::srwlock> *result)
{
  void *v2; // rax

  v2 = operator new(0x18uLL);
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = std::_Ref_count_obj<wil::srwlock>::`vftable';
    if ( v2 != (void *)-16LL )
      *((_QWORD *)v2 + 2) = 0LL;
  }
  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(
    result,
    (wil::srwlock *)v2 + 2,
    (std::_Ref_count_base *)v2);
  return result;
}
