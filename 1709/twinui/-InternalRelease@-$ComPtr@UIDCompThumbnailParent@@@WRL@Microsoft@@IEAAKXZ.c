/*
 * XREFs of ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E3BCC
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1800C9BAC (-RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOL.c)
 *     ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1800C9E30 (--_ECSwitchThumbnailFactory@@UEAAPEAXI@Z.c)
 *     ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CA580 (-CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GU.c)
 *     ?CreateAppLayoutThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@PEAUIAppLayout@@UtagSIZE@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180229F40 (-CreateAppLayoutThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@PEAUIAp.c)
 *     ?CreateDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUtagSIZE@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x18022A050 (-CreateDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUtagSIZE@@UtagRECT.c)
 *     ?CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x18022A140 (-CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@U.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E3CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailB.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease(
        Microsoft::WRL::ComPtr<IDCompThumbnailParent> *this)
{
  unsigned int result; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase> *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase> *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::Release(ptr);
    }
    else if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)ptr);
    }
    else
    {
      return Release();
    }
  }
  return result;
}
