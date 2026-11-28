/*
 * XREFs of ??0?$_Ref_count_obj@VCBasicSplashScreenLayout@SplashScreen@@@std@@QEAA@XZ @ 0x18049A7D0
 * Callers:
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18049A828 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>(
        std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout> *this)
{
  this->_Uses = 1;
  this->_Weaks = 1;
  this->__vftable = (std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>_vtbl *)std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>::`vftable';
  if ( this != (std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout> *)-16LL )
  {
    *(_DWORD *)&this->_Storage._Pad[24] = 100;
    *(_OWORD *)&this->_Storage._Val = (unsigned __int64)SplashScreen::CBasicSplashScreenLayout::`vftable';
    *(_QWORD *)&this->_Storage._Pad[16] = 0LL;
  }
}
