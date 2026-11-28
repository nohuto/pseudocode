/*
 * XREFs of ??$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@AEAPEAUHWND__@@@Z @ 0x18001F63C
 * Callers:
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x18001A7E8 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x18000F3D0 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ??0MenuSection@@QEAA@PEAUHWND__@@@Z @ 0x18001E3C0 (--0MenuSection@@QEAA@PEAUHWND__@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::_Ptr_base<wil::srwlock> *__fastcall std::make_shared<MenuSection,HWND__ * &>(
        std::_Ptr_base<wil::srwlock> *result,
        HWND__ **_V0)
{
  char *v4; // rax
  wil::srwlock *v5; // rbx

  v4 = (char *)operator new(0x58uLL);
  v5 = (wil::srwlock *)v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = 1;
    *(_QWORD *)v4 = std::_Ref_count_obj<MenuSection>::`vftable';
    if ( v4 != (char *)-16LL )
      MenuSection::MenuSection((MenuSection *)(v4 + 16), *_V0);
  }
  else
  {
    v5 = 0LL;
  }
  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(
    result,
    v5 + 2,
    (std::_Ref_count_base *)v5);
  return result;
}
