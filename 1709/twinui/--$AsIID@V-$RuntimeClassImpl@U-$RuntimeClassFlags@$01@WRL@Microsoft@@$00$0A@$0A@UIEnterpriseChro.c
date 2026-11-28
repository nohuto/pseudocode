/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180238B58
 * Callers:
 *     ?EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x180239498 (-EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplic.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802397C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1802397C0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const _GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  const _GUID *v10; // rcx
  __int64 v11; // r9
  const _GUID *v12; // rcx
  __int64 v13; // r9

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v3, &GUID_4ea5c164_584a_4ba9_b420_86aa52d1c92f) )
    {
      *v7 = v8;
      v9 = 0;
      goto LABEL_12;
    }
    if ( InlineIsEqualGUID(v6, &GUID_dcfc2025_9027_4e19_8c42_44f1cc102659)
      || InlineIsEqualGUID(v10, &GUID_727f9e97_76ee_497b_a942_b6371328485c) )
    {
      *v7 = v11;
    }
    else
    {
      if ( !InlineIsEqualGUID(v12, &GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7) )
      {
        v9 = -2147467262;
LABEL_11:
        if ( v9 < 0 )
          return (unsigned int)v9;
LABEL_12:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
        return (unsigned int)v9;
      }
      *v7 = v13 + 8;
    }
    v9 = 0;
    goto LABEL_11;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
