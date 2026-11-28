/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18024AD78
 * Callers:
 *     ??$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18024AE48 (--$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@De.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024C720 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_18024C720.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const _GUID *v6; // rcx
  const _GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  int v10; // ebx
  const _GUID *v11; // rcx
  __int64 v12; // r9
  const _GUID *v13; // rcx
  __int64 v14; // r9

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_067407f4_e024_432d_8db2_446eb8bfc91d) )
    {
      *v8 = v9;
      v10 = 0;
      goto LABEL_13;
    }
    if ( InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v11, &GUID_727f9e97_76ee_497b_a942_b6371328485c) )
    {
      *v8 = v12;
    }
    else
    {
      if ( !InlineIsEqualGUID(v13, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0) )
      {
        v10 = -2147467262;
LABEL_12:
        if ( v10 < 0 )
          return (unsigned int)v10;
LABEL_13:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
        return (unsigned int)v10;
      }
      *v8 = v14 + 8;
    }
    v10 = 0;
    goto LABEL_12;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
