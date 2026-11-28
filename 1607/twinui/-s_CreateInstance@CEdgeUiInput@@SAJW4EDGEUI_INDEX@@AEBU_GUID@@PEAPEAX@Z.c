/*
 * XREFs of ?s_CreateInstance@CEdgeUiInput@@SAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D2EC
 * Callers:
 *     ?_InitializeComponent@CEdgeUiManager@@AEAAJXZ @ 0x180070ABC (-_InitializeComponent@CEdgeUiManager@@AEAAJXZ.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIEdgeUiInputHintHost@@U?$InterfaceList@UIDropTarget@@U?$InterfaceList@UIImmersiveRawInputMouseNotification@@U?$InterfaceList@UIImmersiveRawInputKeyboardNotification@@U?$InterfaceList@UIImmersiveRawInputTouchNotification@@U?$InterfaceList@UIImmersiveRawInputPenNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180025C04 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIEdgeUiI.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITabletModeCoverWindow@@U?$InterfaceList@UITabletModeChrome@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180067790 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@VFtmBase@WRL@M.c)
 *     ?s_RegisterWindowClass@CEdgeUiInput@@CAXXZ @ 0x18006B9E8 (-s_RegisterWindowClass@CEdgeUiInput@@CAXXZ.c)
 *     ??0CEdgeUiInput@@QEAA@W4EDGEUI_INDEX@@@Z @ 0x180071F50 (--0CEdgeUiInput@@QEAA@W4EDGEUI_INDEX@@@Z.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016A750 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::s_CreateInstance(unsigned int a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rbx
  void *v6; // rax
  volatile int *v7; // rdx
  __int64 v8; // r9
  const GUID *v9; // rdx
  int CanCastTo; // edi
  const GUID *v11; // r9
  _DWORD *v12; // rdx
  __int64 v13; // r8

  *a3 = 0LL;
  v5 = 0LL;
  v6 = operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v5 = CEdgeUiInput::CEdgeUiInput(v6, a1)) != 0 )
  {
    CEdgeUiInput::s_RegisterWindowClass();
    *a3 = 0LL;
    if ( InlineIsEqualGUID(&GUID_fb18bb6d_9459_42d0_9740_9134579e1c38, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a3 = v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                    v5,
                    v8);
      if ( CanCastTo >= 0 )
      {
LABEL_7:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a3 + 8LL))(*a3);
        goto LABEL_8;
      }
      if ( InlineIsEqualGUID(v11, v9) )
      {
        *a3 = v13;
        CanCastTo = 0;
        goto LABEL_7;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                    v13 + 8,
                    v12,
                    a3);
      if ( CanCastTo >= 0 )
        goto LABEL_7;
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
LABEL_8:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITabletModeCoverWindow,Microsoft::WRL::Details::InterfaceList<ITabletModeChrome,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v5,
      v7);
  return (unsigned int)CanCastTo;
}
