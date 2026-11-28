/*
 * XREFs of ?SubscribeToServices@TabletModePositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800CFB40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterShowMoveSize@WindowManagementEvents@@UEAAJPEAUIWindowManagementShowMoveSizeEvents@@@Z @ 0x1800FEEF0 (-RegisterShowMoveSize@WindowManagementEvents@@UEAAJPEAUIWindowManagementShowMoveSizeEvents@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerManager::SubscribeToServices(
        TabletModePositionerManager *this,
        struct IServiceProvider *a2)
{
  char *v2; // rsi
  __int64 v4; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  struct IWindowManagementShowMoveSizeEvents *v8; // rdx
  WindowManagementEvents *v9; // rcx
  __int64 (__fastcall *v10)(WindowManagementEvents *__hidden, struct IWindowManagementShowMoveSizeEvents *); // rax
  int v11; // eax
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (char *)this + 136;
  v4 = *((_QWORD *)this + 17);
  if ( v4 )
  {
    *(_QWORD *)v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_b936799a_0611_4f73_bb37_a7e7ee015e67,
         &GUID_b936799a_0611_4f73_bb37_a7e7ee015e67,
         v2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v13 = 90LL;
LABEL_15:
    v14 = (unsigned int)v6;
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (char *)this + 144);
  v7 = v6;
  if ( v6 < 0 )
  {
    v13 = 91LL;
    goto LABEL_15;
  }
  if ( this == (TabletModePositionerManager *)16 )
    v8 = 0LL;
  else
    v8 = (TabletModePositionerManager *)((char *)this + 64);
  v9 = *(WindowManagementEvents **)v2;
  v10 = *(__int64 (__fastcall **)(WindowManagementEvents *__hidden, struct IWindowManagementShowMoveSizeEvents *))(**(_QWORD **)v2 + 56LL);
  if ( v10 == WindowManagementEvents::RegisterShowMoveSize )
    v11 = WindowManagementEvents::RegisterShowMoveSize(v9, v8);
  else
    v11 = v10(v9, v8);
  v7 = v11;
  if ( v11 >= 0 )
    return 0LL;
  v14 = (unsigned int)v11;
  v13 = 92LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp",
    (const char *)v14,
    v15);
  return v7;
}
