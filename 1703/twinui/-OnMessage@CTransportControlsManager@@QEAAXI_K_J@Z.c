/*
 * XREFs of ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1804A4190
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1800FDE60 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z @ 0x18049F760 (-SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x18049F794 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 *     ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x18049F8E8 (-SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1804A5A90 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x1804A5E24 (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x1804A6254 (-_BindStreamState@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x1804A62C8 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindSwitcher@CTransportControlsManager@@AEAAJXZ @ 0x1804A63FC (-_BindSwitcher@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x1804A6F78 (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 */

void __fastcall CTransportControlsManager::OnMessage(
        CTransportControlsManager *this,
        unsigned int uMsg,
        unsigned __int64 lParam,
        IStream *a4)
{
  CTransportControlsManager *v5; // rbx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  IStream v11; // rax
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx

  v5 = this;
  if ( uMsg > 0x415 )
  {
    v12 = uMsg - 1046;
    if ( !v12 )
    {
LABEL_9:
      CTransportControlsManager::_BindSwitcher(this);
      return;
    }
    uMsg = v12 - 1;
    if ( uMsg )
    {
      v13 = uMsg - 1;
      if ( !v13 )
      {
        CTransportControlsManager::_BindSubscriptions(this, (MediaPlaybackCapabilities)a4);
        return;
      }
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 != 4 || !a4 )
            return;
          v11.__vftable = a4->__vftable;
LABEL_16:
          v11.Release(a4);
          return;
        }
        CTransportControlsManager::_BindNameAndArtist(this);
        this = v5;
LABEL_27:
        CTransportControlsManager::_BindAlbumArt(this);
        return;
      }
LABEL_17:
      CTransportControlsManager::_BindStreamState(this);
      return;
    }
LABEL_29:
    CTransportControlsManager::_RefreshAll(this, uMsg);
    return;
  }
  if ( uMsg == 1045 )
    goto LABEL_29;
  v6 = uMsg - 1029;
  if ( !v6 )
    goto LABEL_17;
  v7 = v6 - 1;
  if ( !v7 )
    goto LABEL_27;
  v8 = v7 - 1;
  if ( !v8 )
  {
    CTransportControlsElement::SetAlbumArtImage(this->_pTCElement, a4);
    if ( !a4 )
      return;
    v11.__vftable = a4->__vftable;
    goto LABEL_16;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( !v10 )
    {
      CTransportControlsElement::SetAlbumArtBackground(this->_pTCElement, (unsigned int)a4);
      return;
    }
    if ( v10 == 11 )
      goto LABEL_9;
  }
  else
  {
    CTransportControlsElement::SetArtistName(this->_pTCElement, (const wchar_t *)a4);
    if ( a4 )
      CoTaskMemFree(a4);
  }
}
