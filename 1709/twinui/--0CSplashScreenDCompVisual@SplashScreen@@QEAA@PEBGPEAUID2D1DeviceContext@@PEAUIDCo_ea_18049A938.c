/*
 * XREFs of ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x18049A938
 * Callers:
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18049A828 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180197DE8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180298EA8 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_count_base@2@@Z @ 0x1802A2440 (-_Reset0@-$_Ptr_base@UViewInfo@NotesManager@@@std@@QEAAXPEAUViewInfo@NotesManager@@PEAV_Ref_coun.c)
 *     ?Initialize@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18049D1A8 (-Initialize@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1DeviceContext@@PEAUIDComposition.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        const unsigned __int16 *appId,
        ID2D1DeviceContext *pD2D1DeviceContext,
        IDCompositionDevice *pDevice,
        const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *config,
        const std::shared_ptr<SplashScreen::CBasicSplashScreenLayout> *layout)
{
  std::_Ref_count_base *Rep; // r8
  SplashScreen::CBasicSplashScreenLayout *Ptr; // rdx
  HRESULT v11; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  std::wstring::wstring(&this->_appId, appId);
  this->_totalSize = 0LL;
  this->_d2d1DeviceContext.ptr_ = pD2D1DeviceContext;
  if ( pD2D1DeviceContext )
    pD2D1DeviceContext->AddRef(pD2D1DeviceContext);
  this->_dcompDevice.ptr_ = pDevice;
  if ( pDevice )
    pDevice->AddRef(pDevice);
  this->_rootVisual.ptr_ = 0LL;
  this->_backgroundVisual.ptr_ = 0LL;
  this->_iconVisual.ptr_ = 0LL;
  this->_bitmap.ptr_ = 0LL;
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &this->_config,
    config);
  this->_layout._Ptr = 0LL;
  this->_layout._Rep = 0LL;
  Rep = layout->_Rep;
  Ptr = layout->_Ptr;
  if ( Rep )
    _InterlockedIncrement((volatile signed __int32 *)&Rep->_Uses);
  std::_Ptr_base<NotesManager::ViewInfo>::_Reset0(&this->_layout, Ptr, Rep);
  this->_imageLoader._wicImagingFactory.ptr_ = 0LL;
  this->_imageLoader._d2d1DeviceContext.ptr_ = 0LL;
  this->_imageLoader._dCompDevice.ptr_ = 0LL;
  this->_taskPoolContext = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  InitializeSRWLock(&this->_lock.SRWLock_);
  v11 = ImageLoaders::CDCompVisualImageLoader::Initialize(
          &this->_imageLoader,
          this->_d2d1DeviceContext.ptr_,
          this->_dcompDevice.ptr_);
  if ( v11 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x25u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
      v11);
}
