/*
 * XREFs of ?SubscribeToServices@CCompatibilityPolicyManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801041F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800743B0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x18008A2A0 (-RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListe.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::SubscribeToServices(
        CCompatibilityPolicyManager *this,
        struct IServiceProvider *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // rcx
  int v6; // eax
  int v7; // edi
  char *v8; // r15
  NTSTATUS v9; // edi
  struct IApplicationViewChangeListener *v10; // rdx
  CApplicationViewManager *v11; // rcx
  unsigned int *v12; // r8
  __int64 (__fastcall *v13)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *); // rax
  int v14; // eax
  char *v15; // r15
  struct IUnknown *v16; // rdx
  CImmersiveMonitorManager *v17; // rcx
  unsigned int *v18; // r8
  __int64 (__fastcall *v19)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *); // rax
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v23; // rdx
  unsigned __int64 v24; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+60h] [rbp+8h] BYREF

  v2 = (_QWORD *)((char *)this + 120);
  v4 = *((_QWORD *)this + 15);
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, _QWORD *))a2->QueryService)(
         a2,
         &GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d,
         &GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d,
         v2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v23 = 14LL;
LABEL_24:
    v24 = (unsigned int)v6;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)v24);
    return (unsigned int)v7;
  }
  v8 = (char *)this + 104;
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)this + 13);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (char *)this + 104);
  v7 = v6;
  if ( v6 < 0 )
  {
    v23 = 15LL;
    goto LABEL_24;
  }
  v9 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_TMCN_ISTABLETMODE,
         CCompatibilityPolicyManager::ImmersiveTMCWNFCallback,
         (char *)this - 32,
         0LL);
  if ( v9 >= 0 )
    v9 = RtlSubscribeWnfStateChangeNotification(
           (PVOID *)this + 22,
           WNF_TMCN_ISTABLETMODE,
           ChangeStamp,
           CCompatibilityPolicyManager::ImmersiveTMCWNFCallback,
           (char *)this - 32,
           0LL,
           0,
           1u);
  v7 = v9 | 0x10000000;
  if ( v7 < 0 )
  {
    v24 = (unsigned int)v7;
    v23 = 16LL;
    goto LABEL_26;
  }
  if ( this == (CCompatibilityPolicyManager *)32 )
    v10 = 0LL;
  else
    v10 = (CCompatibilityPolicyManager *)((char *)this + 80);
  v11 = *(CApplicationViewManager **)v8;
  v12 = (unsigned int *)((char *)this + 184);
  v13 = *(__int64 (__fastcall **)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *))(**(_QWORD **)v8 + 88LL);
  if ( v13 == CApplicationViewManager::RegisterForApplicationViewChanges )
    v14 = CApplicationViewManager::RegisterForApplicationViewChanges(v11, v10, v12);
  else
    v14 = v13(v11, v10, v12);
  v7 = v14;
  if ( v14 < 0 )
  {
    v24 = (unsigned int)v14;
    v23 = 17LL;
    goto LABEL_26;
  }
  v15 = (char *)this + 112;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         (char *)this + 112);
  v7 = v6;
  if ( v6 < 0 )
  {
    v23 = 20LL;
    goto LABEL_24;
  }
  if ( this == (CCompatibilityPolicyManager *)32 )
    v16 = 0LL;
  else
    v16 = (struct IUnknown *)((char *)this + 88);
  v17 = *(CImmersiveMonitorManager **)v15;
  v18 = (unsigned int *)((char *)this + 188);
  v19 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *))(**(_QWORD **)v15 + 24LL);
  if ( v19 == CImmersiveMonitorManager::Register )
    v20 = CImmersiveMonitorManager::Register(v17, v16, v18);
  else
    v20 = v19(v17, v16, v18);
  v21 = v20;
  if ( v20 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x15,
    (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)v20);
  return v21;
}
