/*
 * XREFs of ?_GetWorkArea@CLauncherTipContextMenu@@AEAAJPEAUtagRECT@@@Z @ 0x18040403C
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1804019E0 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_GetWorkArea(IUnknown **this, struct tagRECT *a2)
{
  HRESULT v4; // ebx
  void *v6; // [rsp+30h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(
         this[1],
         (const GUID *const)&SID_ImmersiveLayout,
         &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
         &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64, struct tagRECT *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 10LL, a2);
    if ( v4 < 0 )
    {
      v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      if ( IUnknown_QueryService(
             this[1],
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v6) >= 0 )
        (*(void (__fastcall **)(void *, struct tagRECT *))(*(_QWORD *)v6 + 72LL))(v6, a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
