/*
 * XREFs of ?SubscribeToServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180107A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800743B0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x1801067C0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ??$As@UIImmersiveMonitorManager@@@?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x180136ACC (--$As@UIImmersiveMonitorManager@@@-$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::SubscribeToServices(TabletModeController *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  struct IImmersiveSessionIdleNotification *v8; // rdx
  unsigned int *v9; // r8
  __int64 (__fastcall *v10)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *); // rax
  int v11; // eax
  struct IImmersiveWindowMessageNotification *v12; // r8
  unsigned int *v13; // r9
  int (*v14)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v15; // eax
  struct IUnknown *v16; // rdx
  unsigned int *v17; // r8
  __int64 (__fastcall *v18)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *); // rax
  int v19; // eax
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  CImmersiveMonitorManager *v25; // [rsp+58h] [rbp+28h] BYREF
  CImmersiveSessionIdleDetector *v26; // [rsp+60h] [rbp+30h] BYREF
  CImmersiveWindowMessageService *v27; // [rsp+68h] [rbp+38h] BYREF

  v27 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CImmersiveWindowMessageService **))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v27);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_23;
  }
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CImmersiveMonitorManager **))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v25);
  v5 = v6;
  if ( v6 < 0 )
  {
    v21 = 114LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_22;
  }
  v6 = Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService>::As<IImmersiveMonitorManager>(
         &v25,
         (char *)this + 136);
  v5 = v6;
  if ( v6 < 0 )
  {
    v21 = 115LL;
    goto LABEL_29;
  }
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CImmersiveSessionIdleDetector **))a2->QueryService)(
         a2,
         &IID_IImmersiveSessionIdleDetector,
         &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
         &v26);
  v5 = v7;
  if ( v7 < 0 )
  {
    v22 = (unsigned int)v7;
    v23 = 118LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)v22);
    goto LABEL_21;
  }
  if ( this == (TabletModeController *)32 )
    v8 = 0LL;
  else
    v8 = (TabletModeController *)((char *)this + 88);
  v9 = (unsigned int *)((char *)this + 148);
  v10 = *(__int64 (__fastcall **)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *))(*(_QWORD *)v26 + 32LL);
  if ( v10 == CImmersiveSessionIdleDetector::Register )
    v11 = CImmersiveSessionIdleDetector::Register(v26, v8, v9);
  else
    v11 = v10(v26, v8, v9);
  v5 = v11;
  if ( v11 < 0 )
  {
    v23 = 120LL;
LABEL_38:
    v22 = v5;
    goto LABEL_39;
  }
  if ( this == (TabletModeController *)32 )
    v12 = 0LL;
  else
    v12 = (TabletModeController *)((char *)this + 64);
  v13 = (unsigned int *)((char *)this + 132);
  v14 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v27 + 24LL);
  if ( v14 == CImmersiveWindowMessageService::Register )
    v15 = CImmersiveWindowMessageService::Register(v27, 0x1Au, v12, v13);
  else
    v15 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))v14)(
            v27,
            26LL,
            v12,
            v13);
  v5 = v15;
  if ( v15 < 0 )
  {
    v23 = 121LL;
    goto LABEL_38;
  }
  if ( this == (TabletModeController *)32 )
    v16 = 0LL;
  else
    v16 = (struct IUnknown *)((char *)this + 80);
  v17 = (unsigned int *)((char *)this + 144);
  v18 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v25 + 24LL);
  if ( v18 == CImmersiveMonitorManager::Register )
    v19 = CImmersiveMonitorManager::Register(v25, v16, v17);
  else
    v19 = v18(v25, v16, v17);
  v5 = v19;
  if ( v19 < 0 )
  {
    v23 = 122LL;
    goto LABEL_38;
  }
  v5 = 0;
LABEL_21:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
LABEL_22:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
LABEL_23:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
  return v5;
}
