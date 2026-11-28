/*
 * XREFs of ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x1800E7800
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x1800E7D88 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?ShouldHandleActivation@TabletModePositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18006C220 (-ShouldHandleActivation@TabletModePositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180090E60 (-ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800E76E8 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z @ 0x1800E8B40 (-ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ?GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E9040 (-GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldHandleActivation@SurfaceHubPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180131040 (-ShouldHandleActivation@SurfaceHubPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::UpdatePositionerPriorityForActivation(
        ShellPositionerManager *this,
        struct IShellPositionerPriority *a2,
        struct IApplicationView *a3,
        IUnknown *a4,
        struct IUnknown *a5)
{
  HRESULT Service; // eax
  unsigned __int32 v9; // ebx
  unsigned int i; // edi
  __int64 (__fastcall *v11)(struct IShellPositionerPriority *, _QWORD); // rax
  int v12; // eax
  __int64 (__fastcall *v13)(void *, _QWORD, GUID *, SurfaceHubPositioner **); // rax
  int Positioner; // eax
  SurfaceHubPositioner *v15; // rbx
  _BOOL8 (__fastcall *v16)(FullScreenPositioner *, struct IApplicationView *, struct IUnknown *); // rax
  int ShouldHandleActivation; // eax
  void *v18; // rcx
  int v20; // [rsp+20h] [rbp-30h]
  SurfaceHubPositioner *v21; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  ppvOut[1] = (void *)-2LL;
  ppvOut[0] = 0LL;
  Service = IUnknown_QueryService(
              a4,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              ppvOut);
  v9 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32D,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)Service,
      v20);
  }
  else
  {
    for ( i = 0; i < 5; ++i )
    {
      v11 = *(__int64 (__fastcall **)(struct IShellPositionerPriority *, _QWORD))(*(_QWORD *)a2 + 32LL);
      if ( (char *)v11 == (char *)PositionerPriority::ContainsPositioner )
        v12 = PositionerPriority::ContainsPositioner(a2, i);
      else
        v12 = v11(a2, i);
      if ( !v12 )
      {
        v21 = 0LL;
        v13 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, SurfaceHubPositioner **))(*(_QWORD *)ppvOut[0] + 24LL);
        if ( (char *)v13 == (char *)PerMonitorShellPositionerManager::GetPositioner )
          Positioner = PerMonitorShellPositionerManager::GetPositioner(
                         ppvOut[0],
                         i,
                         &GUID_32f80843_534b_4744_9545_be51824a3251,
                         &v21);
        else
          Positioner = v13(ppvOut[0], i, &GUID_32f80843_534b_4744_9545_be51824a3251, &v21);
        v15 = v21;
        if ( Positioner >= 0 )
        {
          v16 = *(_BOOL8 (__fastcall **)(FullScreenPositioner *, struct IApplicationView *, struct IUnknown *))(*(_QWORD *)v21 + 24LL);
          if ( v16 == TabletModePositioner::ShouldHandleActivation )
          {
            ShouldHandleActivation = TabletModePositioner::ShouldHandleActivation(v21, a3, a5);
          }
          else if ( (char *)v16 == (char *)SurfaceHubPositioner::ShouldHandleActivation )
          {
            ShouldHandleActivation = SurfaceHubPositioner::ShouldHandleActivation(v21, a3, a5);
          }
          else
          {
            ShouldHandleActivation = v16 == FullScreenPositioner::ShouldHandleActivation
                                   ? FullScreenPositioner::ShouldHandleActivation(v21, a3, a5)
                                   : v16(v21, a3, a5);
            v15 = v21;
          }
          if ( ShouldHandleActivation )
          {
            (*(void (__fastcall **)(struct IShellPositionerPriority *, _QWORD))(*(_QWORD *)a2 + 40LL))(a2, i);
            v15 = v21;
          }
        }
        if ( v15 )
        {
          v21 = 0LL;
          (*(void (__fastcall **)(SurfaceHubPositioner *))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
    }
    ShellPositionerManager::PersistPositionerPriority(this, a3);
    v9 = 0;
  }
  v18 = ppvOut[0];
  if ( ppvOut[0] )
  {
    ppvOut[0] = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v9;
}
