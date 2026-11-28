/*
 * XREFs of ?UpdateBackgroundSurface@CStartSizingFrame@@AEAAJXZ @ 0x180279790
 * Callers:
 *     ?InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z @ 0x180278FB8 (-InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevicePartner3@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevicePartner3@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1802788AC (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevicePartner3@@@DCompUtil@@YAJPEAUIDC.c)
 */

__int64 __fastcall CStartSizingFrame::UpdateBackgroundSurface(CStartSizingFrame *this)
{
  unsigned int m_backgroundColor; // r9d
  Microsoft::WRL::ComPtr<IDCompositionSurface> *p_m_backgroundSurface; // rsi
  DXGI_ALPHA_MODE v4; // edx
  HRESULT SinglePixelSurfaceFrom; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  tagRGBQUAD rgbquad; // [rsp+30h] [rbp+8h]

  m_backgroundColor = this->m_backgroundColor;
  p_m_backgroundSurface = &this->m_backgroundSurface;
  rgbquad.rgbReserved = (int)(this->m_backgroundOpacity * 255.0);
  rgbquad.rgbRed = rgbquad.rgbReserved * (unsigned int)(unsigned __int8)m_backgroundColor / 0xFF;
  rgbquad.rgbGreen = rgbquad.rgbReserved * (unsigned int)BYTE1(m_backgroundColor) / 0xFF;
  rgbquad.rgbBlue = rgbquad.rgbReserved * (unsigned int)BYTE2(m_backgroundColor) / 0xFF;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_backgroundSurface);
  v4 = DXGI_ALPHA_MODE_IGNORE;
  if ( rgbquad.rgbReserved != 0xFF )
    v4 = DXGI_ALPHA_MODE_PREMULTIPLIED;
  SinglePixelSurfaceFrom = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevicePartner3>(
                             this->m_dCompDevice.ptr_,
                             v4,
                             rgbquad,
                             &this->m_backgroundSurface.ptr_);
  if ( SinglePixelSurfaceFrom < 0 )
  {
    v6 = 586;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
      SinglePixelSurfaceFrom);
    return (unsigned int)SinglePixelSurfaceFrom;
  }
  SinglePixelSurfaceFrom = this->m_backgroundVisual.ptr_->SetContent(
                             this->m_backgroundVisual.ptr_,
                             p_m_backgroundSurface->ptr_);
  if ( SinglePixelSurfaceFrom < 0 )
  {
    v6 = 587;
    goto LABEL_5;
  }
  return 0LL;
}
