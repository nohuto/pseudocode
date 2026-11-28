/*
 * XREFs of ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1805BA010
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x1805B866C (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x18016678C (-CcdGetDisplayProjectionMode@@YA-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x180284A30 (WPP_SF_S.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     ??0?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1805B6AAC (--0-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1?$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1805B6D08 (--1-$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VDisp.c)
 *     ?Destroy@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1805B6E98 (-Destroy@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ @ 0x1805B7C08 (-StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1805B7D28 (-Stop@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x1805B80A4 (-TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_C.c)
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x1805B81F8 (-_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1805B87D4 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z @ 0x1805BA638 (-_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z.c)
 *     ?_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z @ 0x1805BAF48 (-_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1805BB044 (-reset@-$shared_object@V-$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall DevicesUI::_ProjectHandleDeviceTileClickEvent(
        const unsigned __int16 **this,
        struct IDeviceItemElement *a2,
        struct DeviceItemClickEvent *a3,
        __int64 a4,
        const wchar_t *a5)
{
  PVOID v6; // rcx
  wchar_t *v7; // rsi
  const unsigned __int16 *v8; // rax
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  int v14; // esi
  void **v15; // [rsp+30h] [rbp-168h] BYREF
  _BYTE v16[24]; // [rsp+38h] [rbp-160h] BYREF
  int v17; // [rsp+50h] [rbp-148h]
  _BYTE v18[248]; // [rsp+68h] [rbp-130h] BYREF
  _BYTE v19[16]; // [rsp+160h] [rbp-38h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x18u,
      (__int64)&WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids,
      a5 + 8);
  }
  if ( (unsigned int)WinSqmIsOptedIn(v6) )
    DevicesUI::_WriteCharmActionSqm(this, 1LL);
  v7 = (wchar_t *)(a5 + 8);
  if ( DevicesUI::_ShouldInitiateRePairForTappedProjectDevice((DevicesUI *)this, a5 + 8) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x19u, &WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
    }
    DevicesUI::_BeginProjectDeviceRePair(this, v7);
  }
  else
  {
    v8 = this[96];
    if ( v8 && *v8 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Bu, &WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Au, &WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
      }
      v9 = 0;
      v10 = CcdGetDisplayProjectionMode() - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 2;
          if ( v12 )
          {
            if ( v12 == 4 )
              v9 = 4;
          }
          else
          {
            v9 = 3;
          }
        }
        else
        {
          v9 = 2;
        }
      }
      else
      {
        v9 = 1;
      }
      wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v15);
      v15 = &DisplayTelemetry::TopologyChangeActivity::`vftable';
      DisplayTelemetry::TopologyChangeActivity::StartActivity((DisplayTelemetry::TopologyChangeActivity *)&v15);
      v14 = (*(__int64 (__fastcall **)(const unsigned __int16 *, wchar_t *))(*(_QWORD *)this[94] + 112LL))(this[94], v7);
      if ( v14 >= 0 )
        DevicesUI::_HandleProjectConnectionChanged((DevicesUI *)this);
      DisplayTelemetry::TopologyChangeActivity::TopologyChange(v13, v14, v9);
      wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)&v15,
        v14);
      v15 = &DisplayTelemetry::TopologyChangeActivity::`vftable';
      wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v15);
      wil::details::shared_object<wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v19);
      wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
      if ( v17 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
    }
  }
}
