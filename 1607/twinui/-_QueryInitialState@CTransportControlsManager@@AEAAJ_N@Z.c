/*
 * XREFs of ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x180572900
 * Callers:
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x180572A3C (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1805714BC (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x18057187C (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x180571CBC (-_BindStreamState@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x180571D38 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindSwitcher@CTransportControlsManager@@AEAAJXZ @ 0x180571E74 (-_BindSwitcher@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1805720EC (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_QueryInitialState(CTransportControlsManager *this, char a2)
{
  int Capabilities; // edi
  PVOID *v5; // rcx
  __int64 v6; // rsi
  int v8; // [rsp+40h] [rbp+18h] BYREF

  Capabilities = CTransportControlsManager::_GetCapabilities(this, (enum MediaPlaybackCapabilities *)&v8);
  if ( Capabilities >= 0 )
  {
    Capabilities = CTransportControlsManager::_BindSubscriptions((CTransportControlsElement **)this, v8);
    if ( Capabilities >= 0 )
      goto LABEL_7;
  }
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, &WPP_46a930304d7d31b58b8f5292b3375880_Traceguids, Capabilities);
LABEL_7:
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( Capabilities >= 0 )
  {
    Capabilities = CTransportControlsManager::_BindStreamState(this);
    if ( Capabilities >= 0 )
    {
      CTransportControlsManager::_BindSwitcher(this);
      if ( a2 )
      {
        CTransportControlsManager::_BindNameAndArtist(this);
        CTransportControlsManager::_BindAlbumArt(this);
        v6 = *((_QWORD *)this + 4);
        if ( v6 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 176);
          *((_QWORD *)this + 23) = -1LL;
          *((_QWORD *)this + 24) = -1LL;
          (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 32LL))(v6, (char *)this + 176);
        }
      }
      return (unsigned int)Capabilities;
    }
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 2u )
    WPP_SF_d((TRACEHANDLE)v5[2], 0xCu, &WPP_46a930304d7d31b58b8f5292b3375880_Traceguids, Capabilities);
  return (unsigned int)Capabilities;
}
