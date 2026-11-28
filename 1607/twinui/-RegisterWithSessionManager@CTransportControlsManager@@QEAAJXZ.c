/*
 * XREFs of ?RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x1805705E8
 * Callers:
 *     ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x18056B220 (-OnShowFlyout@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ??$MakeAndInitialize@VCSessionManagerEventHandler@@V1@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSessionManagerEventHandler@@AEAPEAUHWND__@@@Z @ 0x18056ED2C (--$MakeAndInitialize@VCSessionManagerEventHandler@@V1@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJ.c)
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x1805713E4 (-UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x180572A3C (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CTransportControlsManager::RegisterWithSessionManager(CTransportControlsManager *this)
{
  LPVOID *ppv; // r14
  int Instance; // edi
  bool v4; // dl

  ppv = (LPVOID *)((char *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Instance = CoCreateInstance(
               &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
               0LL,
               4u,
               &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
               ppv);
  if ( Instance < 0
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6),
        Instance = Microsoft::WRL::Details::MakeAndInitialize<CSessionManagerEventHandler,CSessionManagerEventHandler,HWND__ * &>(
                     (CSessionManagerEventHandler **)this + 6,
                     (__int64 *)this),
        Instance < 0)
    || (Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, char *))(*(_QWORD *)*ppv + 104LL))(
                     *ppv,
                     *((_QWORD *)this + 6),
                     (char *)this + 144),
        Instance < 0) )
  {
    CTransportControlsManager::UnregisterWithSessionManager(this);
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 20);
    CoCreateInstance(
      &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
      0LL,
      0x404u,
      &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
      (LPVOID *)this + 20);
    CTransportControlsManager::_RefreshAll(this, v4);
  }
  if ( Instance < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_46a930304d7d31b58b8f5292b3375880_Traceguids, Instance);
  }
  return (unsigned int)Instance;
}
