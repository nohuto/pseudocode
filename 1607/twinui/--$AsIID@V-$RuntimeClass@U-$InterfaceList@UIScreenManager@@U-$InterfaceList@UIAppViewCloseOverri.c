/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIScreenManager@@U?$InterfaceList@UIAppViewCloseOverrideBehavior@@U?$InterfaceList@UITabletModePositionerManagerNotification@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIScreenManagerTestHook@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIScreenManager@@U?$InterfaceList@UIAppViewCloseOverrideBehavior@@U?$InterfaceList@UITabletModePositionerManagerNotification@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIScreenManagerTestHook@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180069158
 * Callers:
 *     ?ScreenManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800681F0 (-ScreenManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIScreenManager@@U?$InterfaceList@UIAppViewCloseOverrideBehavior@@U?$InterfaceList@UITabletModePositionerManagerNotification@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIScreenManagerTestHook@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800690F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIScreenManager@@U-$InterfaceList@UIAppViewClose.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IScreenManager,Microsoft::WRL::Details::InterfaceList<IAppViewCloseOverrideBehavior,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IScreenManagerTestHook,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  __int64 v8; // r10
  const GUID *v9; // rcx
  __int64 v10; // r10
  int v11; // ebx

  *a3 = 0LL;
  if ( *(_DWORD *)a2
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( InlineIsEqualGUID((const GUID *)a2, &GUID_d14291a4_8dc6_4788_b850_8b00ca5c80e0)
      || InlineIsEqualGUID(v3, &GUID_859cc9da_cb27_4a90_b8fa_749bb1944473) )
    {
      *v4 = v5;
      v11 = 0;
      goto LABEL_11;
    }
    if ( InlineIsEqualGUID(v6, &GUID_b07acdd8_280b_4fe2_b920_95f945832a24)
      || InlineIsEqualGUID(v7, &GUID_727f9e97_76ee_497b_a942_b6371328485c) )
    {
      *v4 = v8;
    }
    else
    {
      if ( !InlineIsEqualGUID(v9, &GUID_7890e8f3_e5c1_41d3_9e28_fe5846e0dc9b) )
      {
        v11 = -2147467262;
        goto LABEL_8;
      }
      *v4 = v10 + 8;
    }
    v11 = 0;
LABEL_8:
    if ( v11 < 0 )
      return (unsigned int)v11;
LABEL_11:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
    return (unsigned int)v11;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
