/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ @ 0x18016E1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109220 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::PerformDelayedInitialization(CImmersiveHotkeyNotification *this)
{
  struct IImmersiveWindowMessageNotification *v2; // rbx
  void **GITSitePtr; // rax
  HRESULT v4; // edi
  __int64 (__fastcall *v5)(HWND *, unsigned int, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  HRESULT v6; // eax
  void *ppvOut; // [rsp+50h] [rbp+8h] BYREF
  void *v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CImmersiveHotkeyNotification *)((char *)this - 32), &v9);
  v4 = IUnknown_QueryService(
         (IUnknown *)*GITSitePtr,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v9);
  if ( v4 >= 0 )
  {
    if ( this != (CImmersiveHotkeyNotification *)32 )
      v2 = (CImmersiveHotkeyNotification *)((char *)this + 48);
    v5 = *(__int64 (__fastcall **)(HWND *, unsigned int, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)ppvOut + 56LL);
    if ( v5 == CImmersiveWindowMessageService::RequestHotkeys )
      v6 = CImmersiveWindowMessageService::RequestHotkeys(
             (HWND *)ppvOut,
             0x1Fu,
             (const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const)&unk_180646190,
             v2,
             (unsigned int *)this + 22);
    else
      v6 = ((__int64 (__fastcall *)(void *, __int64, void *, struct IImmersiveWindowMessageNotification *))v5)(
             ppvOut,
             31LL,
             &unk_180646190,
             v2);
    v4 = v6;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
