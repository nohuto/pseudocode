/*
 * XREFs of ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x18049F794
 * Callers:
 *     ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x18049F6C4 (-OnShowFlyout@CTransportControlsElement@@QEAAJK@Z.c)
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1804A4190 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1804A5A90 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     WPP_SF_qd @ 0x1801EB3D0 (WPP_SF_qd.c)
 *     ?_BindBitmapToElement@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@PEAUISharedBitmap@@@Z @ 0x18049FBB0 (-_BindBitmapToElement@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@PEAUISharedBitmap@@@.c)
 *     ?_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBitmap@@@Z @ 0x18049FD28 (-_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBit.c)
 */

__int64 __fastcall CTransportControlsElement::SetAlbumArtImage(CTransportControlsElement *this, IStream *pImageStream)
{
  int LayoutPos; // ebp
  signed int v5; // ebx
  CTransportControlsElement *v6; // rcx
  int _a2; // eax
  CTransportControlsElement *v8; // rcx
  int v9; // eax
  int v10; // edx
  Microsoft::WRL::ComPtr<ISharedBitmap> spSharedBitmap; // [rsp+50h] [rbp+8h] BYREF

  LayoutPos = DirectUI::Element::GetLayoutPos(this->_peAlbumArt);
  v5 = pImageStream == 0LL ? 0x80070490 : 0;
  if ( pImageStream )
  {
    spSharedBitmap.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharedBitmap);
    _a2 = CTransportControlsElement::_LoadBitmapFromStreamDetectCodec(v6, pImageStream, &spSharedBitmap.ptr_);
    v5 = _a2;
    if ( _a2 >= 0 )
    {
      v9 = CTransportControlsElement::_BindBitmapToElement(v8, this->_peAlbumArt, spSharedBitmap.ptr_);
      v5 = v9;
      if ( v9 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, WPP_93530694789d3c42bdf9efd08c2e5c06_Traceguids, v9);
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        WPP_93530694789d3c42bdf9efd08c2e5c06_Traceguids,
        pImageStream,
        _a2);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharedBitmap);
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      WPP_93530694789d3c42bdf9efd08c2e5c06_Traceguids,
      0LL,
      -2147023728);
  }
  if ( v5 < 0 )
  {
    v10 = -3;
    goto LABEL_22;
  }
  if ( LayoutPos == -3 )
  {
    v10 = 2;
LABEL_22:
    DirectUI::Element::SetLayoutPos(this->_peAlbumArt, v10);
  }
  return (unsigned int)v5;
}
