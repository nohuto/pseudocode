/*
 * XREFs of ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18056FEB4
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1801A8D20 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?OnMessage@CTransportControlsElement@@QEAAXI_K_J@Z @ 0x1802727CC (-OnMessage@CTransportControlsElement@@QEAAXI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z @ 0x18056B2C4 (-SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x18056B300 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 *     ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x18056B464 (-SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1805714BC (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x18057187C (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x180571CBC (-_BindStreamState@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x180571D38 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindSwitcher@CTransportControlsManager@@AEAAJXZ @ 0x180571E74 (-_BindSwitcher@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x180572A3C (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 */

void __fastcall CTransportControlsManager::OnMessage(
        DirectUI::Element ***this,
        unsigned int a2,
        __int64 a3,
        struct IStream *a4)
{
  CTransportControlsManager *v5; // rbx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  struct IStream v11; // rax
  struct IStream *v12; // rcx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx

  v5 = (CTransportControlsManager *)this;
  if ( a2 > 0x415 )
  {
    v13 = a2 - 1046;
    if ( !v13 )
    {
LABEL_9:
      CTransportControlsManager::_BindSwitcher((CTransportControlsManager *)this);
      return;
    }
    a2 = v13 - 1;
    if ( a2 )
    {
      v14 = a2 - 1;
      if ( !v14 )
      {
        CTransportControlsManager::_BindSubscriptions(this, (unsigned int)a4);
        return;
      }
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 != 4 || !a4 )
            return;
          v11.__vftable = a4->__vftable;
          v12 = a4;
LABEL_16:
          ((void (__fastcall *)(struct IStream *))v11.Release)(v12);
          return;
        }
        CTransportControlsManager::_BindNameAndArtist((CTransportControlsManager *)this);
        this = (DirectUI::Element ***)v5;
LABEL_27:
        CTransportControlsManager::_BindAlbumArt((CTransportControlsManager *)this);
        return;
      }
LABEL_17:
      CTransportControlsManager::_BindStreamState((CTransportControlsManager *)this);
      return;
    }
LABEL_29:
    CTransportControlsManager::_RefreshAll((CTransportControlsManager *)this, a2);
    return;
  }
  if ( a2 == 1045 )
    goto LABEL_29;
  v6 = a2 - 1029;
  if ( !v6 )
    goto LABEL_17;
  v7 = v6 - 1;
  if ( !v7 )
    goto LABEL_27;
  v8 = v7 - 1;
  if ( !v8 )
  {
    CTransportControlsElement::SetAlbumArtImage(this[1], a4);
    if ( !a4 )
      return;
    v11.__vftable = a4->__vftable;
    v12 = a4;
    goto LABEL_16;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( !v10 )
    {
      CTransportControlsElement::SetAlbumArtBackground(this[1], (unsigned int)a4);
      return;
    }
    if ( v10 == 11 )
      goto LABEL_9;
  }
  else
  {
    CTransportControlsElement::SetArtistName(this[1], (const unsigned __int16 *)a4);
    if ( a4 )
      CoTaskMemFree(a4);
  }
}
