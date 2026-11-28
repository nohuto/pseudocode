/*
 * XREFs of ?Register@?$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChangeRegistration@@@EventRegistrationHelpers@@QEAAJPEAUITabletModeController@@@Z @ 0x18001BDDC
 * Callers:
 *     ?RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIShellTargetingContractManager@@@Z @ 0x18001A728 (-RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManager.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VTabletModeChangeRegistration@@V1@AEAPEAUITabletModeChangeListener@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeChangeRegistration@@AEAPEAUITabletModeChangeListener@@@Z @ 0x18001B8C0 (--$MakeAndInitialize@VTabletModeChangeRegistration@@V1@AEAPEAUITabletModeChangeListener@@@Detail.c)
 *     ?Unregister@?$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChangeRegistration@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18001BD90 (-Unregister@-$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChang.c)
 *     ?Register@TabletModeChangeRegistration@@UEAAJPEAUITabletModeController@@@Z @ 0x18001BF50 (-Register@TabletModeChangeRegistration@@UEAAJPEAUITabletModeController@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VTabletModeChangeRegistration@@@WRL@Microsoft@@IEAAKXZ @ 0x18001C68C (-InternalRelease@-$ComPtr@VTabletModeChangeRegistration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EventRegistrationHelpers::EventListener<ITabletModeController,ITabletModeChangeListener,TabletModeChangeRegistration>::Register(
        _QWORD *a1,
        struct ITabletModeController *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(TabletModeChangeRegistration *__hidden, struct ITabletModeController *); // rax
  int v7; // eax
  TabletModeChangeRegistration *v8; // rbx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  TabletModeChangeRegistration *v14; // [rsp+30h] [rbp+8h] BYREF
  TabletModeChangeRegistration *v15; // [rsp+40h] [rbp+18h] BYREF

  EventRegistrationHelpers::EventListener<ITabletModeController,ITabletModeChangeListener,TabletModeChangeRegistration>::Unregister((__int64)a1);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<TabletModeChangeRegistration>::InternalRelease(&v14);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<TabletModeChangeRegistration,TabletModeChangeRegistration,ITabletModeChangeListener * &>(
         (__int64 *)&v14,
         a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = (unsigned int)v4;
    v11 = 60LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"Shell\\inc\\EventRegistrationHelpers.h",
      (const char *)v10,
      v12);
    goto LABEL_8;
  }
  v6 = *(__int64 (__fastcall **)(TabletModeChangeRegistration *__hidden, struct ITabletModeController *))(*(_QWORD *)v14 + 40LL);
  if ( v6 == TabletModeChangeRegistration::Register )
    v7 = TabletModeChangeRegistration::Register(v14, a2);
  else
    v7 = v6(v14, a2);
  v5 = v7;
  if ( v7 < 0 )
  {
    v10 = (unsigned int)v7;
    v11 = 61LL;
    goto LABEL_12;
  }
  v8 = v14;
  if ( (TabletModeChangeRegistration *)a1[1] != v14 )
  {
    v15 = v14;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v15);
    v15 = (TabletModeChangeRegistration *)a1[1];
    a1[1] = v8;
    Microsoft::WRL::ComPtr<TabletModeChangeRegistration>::InternalRelease(&v15);
  }
  v5 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<TabletModeChangeRegistration>::InternalRelease(&v14);
  return v5;
}
