/*
 * XREFs of ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18049A828
 * Callers:
 *     _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator() @ 0x180355AA8 (_lambda_f8f4da277c4e3eaa497e0049082f70e8_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_count_base@2@@Z @ 0x1802A2440 (-_Reset0@-$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_coun.c)
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x18040A4D8 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     ??0?$_Ref_count_obj@VCBasicSplashScreenLayout@SplashScreen@@@std@@QEAA@XZ @ 0x18049A7D0 (--0-$_Ref_count_obj@VCBasicSplashScreenLayout@SplashScreen@@@std@@QEAA@XZ.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x18049A938 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCo_ea_18049A938.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        wchar_t *appId,
        ID2D1DeviceContext *pD2D1DeviceContext,
        IDCompositionDevice *pDevice)
{
  char *v8; // rax
  std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *config; // rax
  std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> layout; // [rsp+38h] [rbp-40h] BYREF
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> result; // [rsp+48h] [rbp-30h] BYREF
  wchar_t *_V0; // [rsp+88h] [rbp+10h] BYREF

  _V0 = appId;
  v8 = (char *)operator new(0x30uLL);
  if ( v8 )
    std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>((std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout> *)v8);
  layout = 0LL;
  std::_Ptr_base<NotesManager::ViewInfo>::_Reset0(
    &layout,
    (SplashScreen::CBasicSplashScreenLayout *)(v8 + 16),
    (std::_Ref_count_base *)v8);
  config = std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(
             (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&result,
             (const wchar_t **)&_V0);
  SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
    this,
    appId,
    pD2D1DeviceContext,
    pDevice,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)config,
    (const std::shared_ptr<SplashScreen::CBasicSplashScreenLayout> *)&layout);
  if ( result._Rep )
    std::_Ref_count_base::_Decref(result._Rep);
  if ( layout._Rep )
    std::_Ref_count_base::_Decref(layout._Rep);
}
