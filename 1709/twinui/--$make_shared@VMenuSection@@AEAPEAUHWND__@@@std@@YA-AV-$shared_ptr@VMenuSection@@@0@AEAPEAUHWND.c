/*
 * XREFs of ??$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@AEAPEAUHWND__@@@Z @ 0x1802982A4
 * Callers:
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x18029B848 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ??0MenuSection@@QEAA@PEAUHWND__@@@Z @ 0x1802991A8 (--0MenuSection@@QEAA@PEAUHWND__@@@Z.c)
 *     ?_Reset0@?$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_count_base@2@@Z @ 0x1802A2440 (-_Reset0@-$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_coun.c)
 */

// Hidden C++ exception states: #wind=1
std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *__fastcall std::make_shared<MenuSection,HWND__ * &>(
        std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *result,
        HWND__ **_V0)
{
  char *v4; // rax
  char *v5; // rbx

  v4 = (char *)operator new(0x58uLL);
  v5 = v4;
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
  std::_Ptr_base<NotesManager::ViewInfo>::_Reset0(
    result,
    (SplashScreen::CBasicSplashScreenLayout *)(v5 + 16),
    (std::_Ref_count_base *)v5);
  return result;
}
