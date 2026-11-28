/*
 * XREFs of ??$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@UViewInfo@NotesManager@@@0@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x18031629C
 * Callers:
 *     _lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator() @ 0x180317B9C (_lambda_71a3d1a16b2fad9baf4fbf1577913bcb_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_count_base@2@@Z @ 0x1802A2440 (-_Reset0@-$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_coun.c)
 *     ??0ViewInfo@NotesManager@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x18031660C (--0ViewInfo@NotesManager@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEBV-.c)
 */

// Hidden C++ exception states: #wind=1
std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *__fastcall std::make_shared<NotesManager::ViewInfo,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,Microsoft::WRL::ComPtr<IApplicationFrameWrapper> &>(
        std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *result,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **_V0,
        Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *_V1)
{
  char *v6; // rax
  char *v7; // rbx

  v6 = (char *)operator new(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 3) = 1;
    *(_QWORD *)v6 = std::_Ref_count_obj<NotesManager::ViewInfo>::`vftable';
    if ( v6 != (char *)-16LL )
      NotesManager::ViewInfo::ViewInfo((NotesManager::ViewInfo *)(v6 + 16), *_V0, _V1);
  }
  else
  {
    v7 = 0LL;
  }
  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  std::_Ptr_base<NotesManager::ViewInfo>::_Reset0(
    result,
    (SplashScreen::CBasicSplashScreenLayout *)(v7 + 16),
    (std::_Ref_count_base *)v7);
  return result;
}
