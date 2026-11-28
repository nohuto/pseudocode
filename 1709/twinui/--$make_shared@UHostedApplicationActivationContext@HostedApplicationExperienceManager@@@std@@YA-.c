/*
 * XREFs of ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ @ 0x18017D740
 * Callers:
 *     _lambda_b74e62825c499183f7bb05b8d09bb3f6_::operator() @ 0x18017E210 (_lambda_b74e62825c499183f7bb05b8d09bb3f6_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ??0?$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@XZ @ 0x18017DAD4 (--0-$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std.c)
 *     ?_Reset0@?$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_count_base@2@@Z @ 0x1802A2440 (-_Reset0@-$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_coun.c)
 */

// Hidden C++ exception states: #wind=1
std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *__fastcall std::make_shared<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
        std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *result)
{
  char *v2; // rax

  v2 = (char *)operator new(0x60uLL);
  if ( v2 )
    std::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>((std::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext> *)v2);
  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  std::_Ptr_base<NotesManager::ViewInfo>::_Reset0(
    result,
    (SplashScreen::CBasicSplashScreenLayout *)(v2 + 16),
    (std::_Ref_count_base *)v2);
  return result;
}
