/*
 * XREFs of ?SubscribeToServices@TransitionCoordinator@@UEAAJPEAUIServiceProvider@@@Z @ 0x180131230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x180107560 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x1801076B0 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TransitionCoordinator::SubscribeToServices(TransitionCoordinator *this, struct IServiceProvider *a2)
{
  char *v2; // r14
  int v5; // eax
  unsigned int v6; // ebx
  RTL_SRWLOCK *v7; // rcx
  __int64 (__fastcall *v8)(RTL_SRWLOCK *, enum _TABLETMODESTATE *); // rax
  int Mode; // eax
  struct IUnknown *v10; // rdx
  RTL_SRWLOCK *v11; // rcx
  unsigned int *v12; // r8
  __int64 (__fastcall *v13)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *); // rax
  int v14; // eax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v19; // [rsp+40h] [rbp+8h] BYREF

  v2 = (char *)this + 88;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 11);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v16 = 149LL;
  }
  else
  {
    v7 = *(RTL_SRWLOCK **)v2;
    v8 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, enum _TABLETMODESTATE *))(**(_QWORD **)v2 + 24LL);
    if ( v8 == TabletModeController::GetMode )
      Mode = TabletModeController::GetMode(v7, (enum _TABLETMODESTATE *)&v19);
    else
      Mode = v8(v7, (enum _TABLETMODESTATE *)&v19);
    v6 = Mode;
    if ( Mode < 0 )
    {
      v17 = (unsigned int)Mode;
      v16 = 151LL;
      goto LABEL_18;
    }
    *((_BYTE *)this + 120) = v19 == 1;
    if ( this == (TransitionCoordinator *)16 )
      v10 = 0LL;
    else
      v10 = (struct IUnknown *)((char *)this + 56);
    v11 = *(RTL_SRWLOCK **)v2;
    v12 = (unsigned int *)((char *)this + 124);
    v13 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *))(**(_QWORD **)v2 + 72LL);
    if ( v13 == TabletModeController::RegisterForTabletModeChanges )
      v14 = TabletModeController::RegisterForTabletModeChanges(v11, v10, v12);
    else
      v14 = v13(v11, v10, v12);
    v6 = v14;
    if ( v14 < 0 )
    {
      v17 = (unsigned int)v14;
      v16 = 153LL;
      goto LABEL_18;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 12);
    v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
           a2,
           &SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           (char *)this + 96);
    v6 = v5;
    if ( v5 < 0 )
    {
      v16 = 155LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
      v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
             a2,
             &SID_IImmersiveMonitorService,
             &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
             (char *)this + 104);
      v6 = v5;
      if ( v5 < 0 )
      {
        v16 = 156LL;
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
        v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
               a2,
               &SID_SwitchThumbnailDeviceManager,
               &GUID_00af9226_143e_415f_88ef_d9126949e967,
               (char *)this + 112);
        v6 = v5;
        if ( v5 >= 0 )
          return 0LL;
        v16 = 157LL;
      }
    }
  }
  v17 = (unsigned int)v5;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    (const char *)v17);
  return v6;
}
