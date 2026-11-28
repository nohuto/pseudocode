/*
 * XREFs of ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18005A070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StartActivity@TMPControlGained@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18002D9B4 (-StartActivity@TMPControlGained@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONE.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002EC10 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18002EC90 (--1-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002ED10 (--0-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPr_ea_18002ED10.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1800429A4 (-InternalRelease@-$ComPtr@UIApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180058394 (-SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?CancelMoveSizeOperationForOperableView@TabletModePositioner@@AEAAJXZ @ 0x180058580 (-CancelMoveSizeOperationForOperableView@TabletModePositioner@@AEAAJXZ.c)
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEA_N@Z @ 0x18005868C (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEA_N.c)
 *     ?InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ @ 0x180059AA0 (-InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ.c)
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation@@@Z @ 0x18005EB24 (-CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E4D2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010E240 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ?SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z @ 0x180527864 (-SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFla.c)
 */

void __fastcall TabletModePositioner::ControlGained(__int64 a1, __int64 a2, int a3)
{
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdi
  char v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rbx
  int inited; // eax
  __int64 v13; // rdx
  struct IApplicationViewOperation *v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-E0h]
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+38h] [rbp-C8h] BYREF
  struct IApplicationViewOperation *v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v24[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v24,
    (__int64)"TMPControlGained");
  v24[0] = &TabletModeTraceLogging::TMPControlGained::`vftable';
  TabletModeTraceLogging::TMPControlGained::StartActivity((__int64)v24, a2, a3);
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 208) + 24LL))(*(_QWORD *)(a1 + 208), &v19);
  if ( v19 == *(_DWORD *)(a1 + 92) )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           0LL,
           &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
           &v18);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x32E,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v7,
        v17);
LABEL_33:
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
      goto LABEL_8;
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 192LL))(v18, &v22) < 0 || !v22 )
      goto LABEL_33;
    v8 = 0LL;
    v9 = 1;
    v23 = 0LL;
    if ( a3 != 3 )
      goto LABEL_29;
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(a1 + 128, &v18);
    v10 = *(_QWORD *)(a1 + 120);
    if ( v10 && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 168LL))(v10, v18) )
    {
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v23, a1 + 120);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 120));
      v8 = v23;
    }
    v21 = 0LL;
    v11 = *(_QWORD *)(a1 + 192);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v21);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 72LL))(v11, &v21) < 0
      || (unsigned int)SHIsSameObject_14(v21, v18) )
    {
LABEL_25:
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v21);
      if ( !v9 )
        goto LABEL_32;
      if ( v8 )
      {
        v15 = TabletModePositioner::SwitchToCustomLayoutHelper(a1 - 88, v8);
        if ( v15 < 0 )
        {
          v16 = 863LL;
LABEL_31:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v16,
            (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            (const char *)(unsigned int)v15,
            v17);
          goto LABEL_32;
        }
        goto LABEL_32;
      }
LABEL_29:
      v15 = TabletModePositioner::SwitchToAppHelper(a1 - 88, v18, 2u, 0LL);
      if ( v15 < 0 )
      {
        v16 = 870LL;
        goto LABEL_31;
      }
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      goto LABEL_33;
    }
    v20 = 0LL;
    v9 = 0;
    Microsoft::WRL::ComPtr<IApplicationViewOperation>::InternalRelease((__int64 *)&v20);
    inited = TabletModePositioner::CreateAndInitApplicationViewOperation(&v20);
    if ( inited >= 0 )
    {
      v14 = v20;
      (*(void (__fastcall **)(struct IApplicationViewOperation *, _QWORD))(*(_QWORD *)v20 + 72LL))(v20, 0LL);
      inited = (*(__int64 (__fastcall **)(__int64, struct IApplicationViewOperation *))(*(_QWORD *)v18 + 296LL))(
                 v18,
                 v14);
      if ( inited >= 0 )
      {
LABEL_24:
        Microsoft::WRL::ComPtr<IApplicationViewOperation>::InternalRelease((__int64 *)&v20);
        goto LABEL_25;
      }
      v13 = 854LL;
    }
    else
    {
      v13 = 848LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)inited,
      v17);
    goto LABEL_24;
  }
  if ( (int)DwmpBeginTransitionRequest(91LL) >= 0 )
    DwmpEndTransitionRequest(91LL);
  TabletModePositioner::SetTabletMode(a1 - 88, v19);
  if ( (int)TabletModePositioner::CancelMoveSizeOperationForOperableView((TabletModePositioner *)(a1 - 88)) < 0 )
  {
    v6 = TabletModePositioner::InitializeAppLayoutForTabletModeEntry((TabletModePositioner *)(a1 - 88));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x319,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v6,
        v17);
  }
  *(_BYTE *)(a1 + 96) = 1;
LABEL_8:
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v24);
  v24[0] = &TabletModeTraceLogging::TMPControlGained::`vftable';
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)v24);
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v24);
}
