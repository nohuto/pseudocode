/*
 * XREFs of ?_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x1804F5C50
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1804DD8F4 (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 *     WPP_SF_dqq @ 0x1804DE78C (WPP_SF_dqq.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1805742A0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall CShareFlow::_CreateUI(
        CShareFlow *this,
        HWND a2,
        struct IPopupWindow *a3,
        struct IDataTransferBroker *a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // r14
  int v10; // ebx
  int v11; // eax
  struct DirectUI::Element *v13; // [rsp+40h] [rbp-28h] BYREF

  v5 = a5;
  *a5 = 0LL;
  v10 = KeyboardNavigationBehaviorFactory::Register();
  if ( v10 >= 0 )
  {
    v10 = RegisterPVLBehaviorFactory();
    if ( v10 >= 0 )
    {
      v11 = CDUIResourceManager::CreateElement(
              (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
              L"SharingUI",
              0LL,
              0LL,
              0LL,
              &v13);
      v10 = v11;
      if ( v11 < 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          Template_q(Microsoft_Windows_Immersive_ShellHandle, &Share_LoadDUIFailure_Info, v11);
      }
      else
      {
        a5 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&a5);
        v10 = (*(__int64 (__fastcall **)(CShareFlow *, struct DirectUI::Element ***))(*(_QWORD *)this + 56LL))(
                this,
                &a5);
        if ( v10 >= 0 )
        {
          (*(void (__fastcall **)(struct DirectUI::Element *, HWND, _QWORD, struct IPopupWindow *, struct IDataTransferBroker *, struct DirectUI::Element **))(*(_QWORD *)v13 + 360LL))(
            v13,
            a2,
            *((unsigned int *)this + 2),
            a3,
            a4,
            a5);
          DirectUI::Element::SetVisible(v13, 1);
          *v5 = v13;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&a5);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dqq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      &WPP_cf7cfe8b4dbb34584f6a250e82bee872_Traceguids,
      v10,
      a2,
      a3);
  }
  return (unsigned int)v10;
}
