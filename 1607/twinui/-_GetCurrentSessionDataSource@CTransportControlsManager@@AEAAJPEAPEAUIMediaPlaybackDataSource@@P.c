/*
 * XREFs of ?_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@PEA_N@Z @ 0x180572294
 * Callers:
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1805720EC (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x180572A3C (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x180572E70 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransportControlsManager::_GetCurrentSessionDataSource(
        CTransportControlsManager *this,
        struct IMediaPlaybackDataSource **a2,
        bool *a3)
{
  __int64 v5; // rcx
  int v7; // edi
  HRESULT v8; // eax
  void *v9; // rbx
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  __int64 v12; // [rsp+58h] [rbp+28h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v5 = *((_QWORD *)this + 20);
  if ( !v5
    || (v7 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, struct IMediaPlaybackDataSource **))(*(_QWORD *)v5 + 24LL))(
               v5,
               &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
               &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
               a2),
        *a3 = v7 >= 0,
        v7 < 0) )
  {
    ppv = 0LL;
    if ( *((_QWORD *)this + 3) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)this + 3);
      v9 = (void *)*((_QWORD *)this + 3);
      v7 = 0;
      ppv = v9;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v8 = CoCreateInstance(
             &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
             0LL,
             4u,
             &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
             &ppv);
      v9 = ppv;
      v7 = v8;
    }
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v7 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v12);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(__int64, struct IMediaPlaybackDataSource **))(*(_QWORD *)v12 + 88LL))(v12, a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v7;
}
