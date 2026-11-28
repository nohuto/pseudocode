/*
 * XREFs of ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800E3570
 * Callers:
 *     ?_PerformDesktopActivationCallouts@CApplicationManager@@AEAAXPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z @ 0x18000DE74 (-_PerformDesktopActivationCallouts@CApplicationManager@@AEAAXPEAUIImmersiveMonitor@@W4IAM_DESKTO.c)
 *     ?_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18007727C (-_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z.c)
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetApplicationMonitorSafe@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@W4__MIDL___MIDL_itf_shpriv_core_0000_0017_0002@@@Z @ 0x18007C110 (-SetApplicationMonitorSafe@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMo.c)
 *     ?ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@W4MODE_CHANGE_REASON@@PEAPEAU2@@Z @ 0x1800E06A0 (-ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplic.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800E2600 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800E32B4 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800E34D8 (-_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApp.c)
 *     ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800E3D90 (-HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplication.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1801409A0 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncIAMEventHandler::HandleActivation(
        __int64 a1,
        CEnumerableObjectCollection *a2,
        CApplicationManager *a3,
        struct IImmersiveApplication *a4,
        int a5,
        int a6,
        int a7)
{
  struct IImmersiveApplication *v7; // r14
  CApplicationManager *v8; // rdi
  __int64 v10; // r12
  int v11; // r13d
  int v12; // r15d
  struct IUnknown *v13; // rdx
  unsigned int v14; // r14d
  __int64 v15; // rax
  __int64 (__fastcall *v16)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax
  int v17; // eax
  struct IUnknown *v18; // rbx
  __int64 v19; // rdi
  struct IUnknown *v20; // rcx
  int v21; // ebx
  IUnknown *v22; // rcx
  void (__fastcall *v23)(void *, CEnumerableObjectCollection *, CApplicationManager *, struct IImmersiveApplication *, int, int, int); // rax
  void *v24; // rcx
  __int64 v26; // rax
  __int64 (__fastcall *v27)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax
  int v28; // eax
  IUnknown *v29; // rcx
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rax
  int v31; // eax
  __int64 (__fastcall *v32)(__int64, void (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, int); // rax
  struct IUnknown *v33; // rcx
  struct IUnknown *v34; // rcx
  int v35; // r12d
  bool v36; // sf
  __int64 v37; // [rsp+20h] [rbp-58h]
  struct IUnknown *v38; // [rsp+40h] [rbp-38h] BYREF
  struct IUnknown *v39; // [rsp+48h] [rbp-30h] BYREF
  struct IUnknown *v40; // [rsp+50h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-20h] BYREF
  struct IUnknown *v42; // [rsp+60h] [rbp-18h] BYREF
  unsigned int v44; // [rsp+C8h] [rbp+50h] BYREF
  CApplicationManager *v45; // [rsp+D0h] [rbp+58h]
  struct IImmersiveApplication *v46; // [rsp+D8h] [rbp+60h]

  v46 = a4;
  v45 = a3;
  v7 = a4;
  v8 = a3;
  v10 = a1;
  if ( !a2 )
  {
    v21 = a7;
    v12 = a6;
    v11 = a5;
    CSyncIAMEventHandler::_HandleActivationForMonitor(a1 - 64, 0LL);
    goto LABEL_20;
  }
  (*(void (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v44);
  v11 = a5;
  v12 = a6;
  v13 = 0LL;
  v38 = 0LL;
  if ( v7 )
  {
    v26 = *(_QWORD *)a2;
    v39 = 0LL;
    v27 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(v26 + 32);
    if ( v27 == CEnumerableObjectCollection::GetAt )
      v28 = CEnumerableObjectCollection::GetAt(a2, 0, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&v39);
    else
      v28 = v27(a2, 0, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&v39);
    if ( v28 >= 0 )
    {
      v29 = *(IUnknown **)(v10 - 56);
      v40 = 0LL;
      if ( IUnknown_QueryService(
             v29,
             (const GUID *const)&SID_SwitchController,
             &GUID_15328f88_3846_45be_ac4b_e083dca20ec2,
             (void **)&v40) < 0
        || ((Release = v40->__vftable[3].Release,
             (char *)Release != (char *)CSwitchController::ComputeMonitorForActivation)
          ? (v31 = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknown *, CApplicationManager *, struct IImmersiveApplication *, int, struct IUnknown **))Release)(
                     v40,
                     v39,
                     v8,
                     v7,
                     v12,
                     &v38))
          : (LODWORD(v37) = v12,
             v31 = CSwitchController::ComputeMonitorForActivation((__int64)v40, (__int64)v39, v8, v7, v37, &v38)),
            v31 < 0) )
      {
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)&v38, (__int64 *)&v39);
      }
      v32 = *(__int64 (__fastcall **)(__int64, void (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, int))(*(_QWORD *)v8 + 64LL);
      if ( v32 == CApplicationManager::SetApplicationMonitorSafe )
        CApplicationManager::SetApplicationMonitorSafe(
          (__int64)v8,
          (void (__fastcall ***)(_QWORD, GUID *, __int64 *))v7,
          (__int64)v38,
          0);
      else
        v32((__int64)v8, (void (__fastcall ***)(_QWORD, GUID *, __int64 *))v7, (__int64)v38, 0);
      v33 = v40;
      if ( v40 )
      {
        v40 = 0LL;
        ((void (__fastcall *)(struct IUnknown *))v33->Release)(v33);
      }
    }
    v34 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v34->Release)(v34);
    }
    v13 = v38;
    if ( v38 )
    {
      v21 = a7;
      CSyncIAMEventHandler::_HandleActivationForMonitor(v10 - 64, v38);
      v13 = v38;
      goto LABEL_18;
    }
  }
  v14 = 0;
  if ( !v44 )
    goto LABEL_17;
  do
  {
    v15 = *(_QWORD *)a2;
    v39 = 0LL;
    v16 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(v15 + 32);
    if ( v16 == CEnumerableObjectCollection::GetAt )
      v17 = CEnumerableObjectCollection::GetAt(a2, v14, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&v39);
    else
      v17 = v16(a2, v14, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&v39);
    if ( v17 >= 0 )
    {
      v18 = v39;
      v19 = v10 - 64;
      if ( v12 == 7 )
        goto LABEL_13;
      if ( *(_DWORD *)(v19 + 88) != v11 )
        goto LABEL_26;
      if ( !v39 && !*(_QWORD *)(v19 + 96) )
        goto LABEL_15;
      v20 = *(struct IUnknown **)(v19 + 96);
      if ( !v20 || !v39 )
        goto LABEL_26;
      if ( v20 == v39 )
        goto LABEL_13;
      v42 = 0LL;
      v40 = 0LL;
      if ( (int)_QueryIdentityIUnknown(v20, &v42) < 0 )
        goto LABEL_26;
      v35 = _QueryIdentityIUnknown(v18, &v40);
      if ( v35 >= 0 )
        ((void (__fastcall *)(struct IUnknown *))v40->Release)(v40);
      ((void (__fastcall *)(struct IUnknown *))v42->Release)(v42);
      v36 = v35 < 0;
      v10 = a1;
      if ( v36 || v42 != v40 )
      {
LABEL_26:
        if ( (a7 & 1) != 0 )
        {
          CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(v19, v11, (__int64)v18, v12);
          Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)(v19 + 96), (__int64)v18);
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v19 + 96));
        }
        *(_DWORD *)(v19 + 88) = v11;
      }
    }
    v18 = v39;
LABEL_13:
    if ( v18 )
    {
      v39 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v18->Release)(v18);
    }
LABEL_15:
    ++v14;
  }
  while ( v14 < v44 );
  v13 = v38;
  v8 = v45;
LABEL_17:
  v7 = v46;
  v21 = a7;
LABEL_18:
  if ( v13 )
  {
    v38 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v13->Release)(v13);
  }
LABEL_20:
  v22 = *(IUnknown **)(v10 - 56);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v22,
         (const GUID *const)&SID_ApplicationTargetingTracker,
         &GUID_9c89efc7_3c2d_4913_897f_dd317f677138,
         &ppvOut) >= 0 )
  {
    v23 = *(void (__fastcall **)(void *, CEnumerableObjectCollection *, CApplicationManager *, struct IImmersiveApplication *, int, int, int))(*(_QWORD *)ppvOut + 24LL);
    if ( (char *)v23 == (char *)CApplicationTargetingTracker::HandleActivation )
      CApplicationTargetingTracker::HandleActivation(ppvOut, a2, v8, v7, v11, v12, v21);
    else
      v23(ppvOut, a2, v8, v7, v11, v12, v21);
  }
  v24 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return 0LL;
}
