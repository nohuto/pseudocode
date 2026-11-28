/*
 * XREFs of ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x180572A3C
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18056FEB4 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x1805705E8 (-RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x18056B70C (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@PEA_N@Z @ 0x180572294 (-_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@P.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x180572900 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 *     ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x18057362C (-SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSourc.c)
 */

__int64 __fastcall CTransportControlsManager::_RefreshAll(CTransportControlsManager *this)
{
  __int64 *v1; // rsi
  int CurrentSessionDataSource; // ebx
  __int64 v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx

  v1 = (__int64 *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) )
  {
    CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(*((CSessionManagerEventHandler **)this + 6), 0LL);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 64LL))(*v1, *((_QWORD *)this + 19));
    *((_QWORD *)this + 19) = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  CurrentSessionDataSource = CTransportControlsManager::_GetCurrentSessionDataSource(
                               this,
                               (struct IMediaPlaybackDataSource **)v1,
                               (bool *)this + 168);
  if ( CurrentSessionDataSource < 0 )
    goto LABEL_10;
  if ( *((_BYTE *)this + 168) )
    goto LABEL_23;
  v4 = *((_QWORD *)this + 3);
  if ( !v4 )
  {
    CurrentSessionDataSource = -2147467261;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_46a930304d7d31b58b8f5292b3375880_Traceguids,
        -2147467261);
    }
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  CurrentSessionDataSource = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 32LL))(v4, (char *)this + 32);
  if ( CurrentSessionDataSource >= 0 )
  {
    CurrentSessionDataSource = CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(
                                 *((CSessionManagerEventHandler **)this + 6),
                                 (struct IMediaPlaybackDataSource *)*v1);
    if ( CurrentSessionDataSource >= 0 )
    {
      v6 = *((_QWORD *)this + 6);
      if ( v6 )
        v7 = v6 + 8;
      else
        v7 = 0LL;
      CurrentSessionDataSource = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)*v1 + 56LL))(
                                   *v1,
                                   v7,
                                   (char *)this + 152);
LABEL_23:
      if ( CurrentSessionDataSource >= 0 )
      {
        CurrentSessionDataSource = CTransportControlsManager::_QueryInitialState(this, 1);
        goto LABEL_11;
      }
    }
  }
LABEL_10:
  CTransportControlsElement::SetVisible(*((CTransportControlsElement **)this + 1), 0);
LABEL_11:
  if ( CurrentSessionDataSource < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_46a930304d7d31b58b8f5292b3375880_Traceguids,
      CurrentSessionDataSource);
  }
  return (unsigned int)CurrentSessionDataSource;
}
