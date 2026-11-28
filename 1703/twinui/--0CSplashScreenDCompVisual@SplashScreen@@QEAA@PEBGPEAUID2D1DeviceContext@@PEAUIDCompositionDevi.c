/*
 * XREFs of ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x1804D2E64
 * Callers:
 *     _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator() @ 0x18038A70C (_lambda_f8f4da277c4e3eaa497e0049082f70e8_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x180446AFC (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     ??$make_shared@VCBasicSplashScreenLayout@SplashScreen@@@std@@YA?AV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@0@XZ @ 0x1804D2D84 (--$make_shared@VCBasicSplashScreenLayout@SplashScreen@@@std@@YA-AV-$shared_ptr@VCBasicSplashScre.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x1804D2F1C (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCo_ea_1804D2F1C.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        wchar_t *appId,
        ID2D1DeviceContext *pD2D1DeviceContext,
        IDCompositionDevice *pDevice)
{
  const std::shared_ptr<SplashScreen::CBasicSplashScreenLayout> *layout; // rbx
  std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *config; // rax
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> result; // [rsp+38h] [rbp-40h] BYREF
  std::shared_ptr<SplashScreen::CBasicSplashScreenLayout> v11; // [rsp+48h] [rbp-30h] BYREF
  wchar_t *_V0; // [rsp+88h] [rbp+10h] BYREF

  _V0 = appId;
  layout = std::make_shared<SplashScreen::CBasicSplashScreenLayout>(&v11);
  config = std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(
             (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&result,
             (const wchar_t **)&_V0);
  SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
    this,
    appId,
    pD2D1DeviceContext,
    pDevice,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)config,
    layout);
  if ( result._Rep )
    std::_Ref_count_base::_Decref(result._Rep);
  if ( v11._Rep )
    std::_Ref_count_base::_Decref(v11._Rep);
}
