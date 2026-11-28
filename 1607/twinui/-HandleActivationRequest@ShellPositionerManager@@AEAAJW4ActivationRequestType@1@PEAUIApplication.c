/*
 * XREFs of ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x1800E7D88
 * Callers:
 *     ?ActivationRequested@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800E7C00 (-ActivationRequested@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800E7CC0 (-InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetPositionerPriority@CApplicationViewBase@@UEAAJPEAUIShellPositionerPriority@@@Z @ 0x180087F50 (-SetPositionerPriority@CApplicationViewBase@@UEAAJPEAUIShellPositionerPriority@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C77E0 (-GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonit.c)
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x1800E7800 (-UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x1800E79A0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x1800E8B90 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?Clone@PositionerPriority@@UEAAJPEAPEAUIShellPositionerPriority@@@Z @ 0x1800E8BE0 (-Clone@PositionerPriority@@UEAAJPEAPEAUIShellPositionerPriority@@@Z.c)
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800EC740 (-ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800EC7E0 (-InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180129328 (-PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIO.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ShellPositionerTelemetry@@KAPEAV1@XZ @ 0x1801932FC (-Instance@ShellPositionerTelemetry@@KAPEAV1@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@W4SHELL_POSITIONER_TYPE@@2PEAPEAUIUnknown@@@Z @ 0x1804FE5B4 (-SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMo.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ShellPositionerManager::HandleActivationRequest(
        ShellPositionerManager *a1,
        int a2,
        struct IApplicationView *a3,
        IUnknown *a4,
        struct IUnknown *a5)
{
  int PositionerPriorityForView; // eax
  unsigned int v9; // ebx
  PositionerPriority *v10; // rsi
  __int64 (__fastcall *v11)(struct IShellPositionerPriority *); // rax
  unsigned int CurrentPositioner; // eax
  unsigned int v13; // r12d
  __int64 (__fastcall *v14)(PositionerPriority *__hidden, struct IShellPositionerPriority **); // rax
  int v15; // eax
  int updated; // eax
  __int64 (*v17)(void); // rax
  unsigned int v18; // eax
  __int64 v19; // r8
  unsigned int v20; // r14d
  int PositionerForMonitor; // eax
  __int64 (__fastcall *v22)(CApplicationViewBase *, struct IShellPositionerPriority *); // rax
  int v23; // eax
  wil::TraceLoggingProvider *v24; // rax
  __int64 v25; // rcx
  int (*v26)(CDesktopPositioner *__hidden, struct IApplicationView *, struct IUnknown *); // rax
  int v27; // eax
  CDesktopPositioner *v28; // rcx
  struct IShellPositionerPriority *v29; // rcx
  __int64 (__fastcall *v31)(CDesktopPositioner *__hidden, struct IApplicationView *, struct IUnknown *); // rax
  int v32; // eax
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  unsigned __int64 v35; // r9
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rdx
  int v39; // [rsp+20h] [rbp-40h]
  struct IShellPositionerPriority *v40; // [rsp+30h] [rbp-30h] BYREF
  CDesktopPositioner *v41; // [rsp+38h] [rbp-28h] BYREF
  CDCompAbstractThumbnail *v42; // [rsp+40h] [rbp-20h] BYREF
  struct IShellPositionerPriority *v43[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v43[1] = (struct IShellPositionerPriority *)-2LL;
  v43[0] = 0LL;
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(a1, a3, v43);
  v9 = PositionerPriorityForView;
  v10 = v43[0];
  if ( PositionerPriorityForView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x218,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)PositionerPriorityForView,
      v39);
    goto LABEL_27;
  }
  v11 = *(__int64 (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v43[0] + 24LL);
  if ( (char *)v11 == (char *)PositionerPriority::GetCurrentPositioner )
    CurrentPositioner = PositionerPriority::GetCurrentPositioner(v43[0]);
  else
    CurrentPositioner = v11(v43[0]);
  v13 = CurrentPositioner;
  v40 = 0LL;
  v14 = *(__int64 (__fastcall **)(PositionerPriority *__hidden, struct IShellPositionerPriority **))(*(_QWORD *)v10 + 64LL);
  if ( v14 == PositionerPriority::Clone )
    v15 = PositionerPriority::Clone(v10, &v40);
  else
    v15 = v14(v10, &v40);
  v9 = v15;
  if ( v15 < 0 )
  {
    v33 = (unsigned int)v15;
    v34 = 542LL;
  }
  else
  {
    updated = ShellPositionerManager::UpdatePositionerPriorityForActivation(a1, v40, a3, a4, a5);
    v9 = updated;
    if ( updated >= 0 )
    {
      v17 = *(__int64 (**)(void))(*(_QWORD *)v40 + 24LL);
      if ( (char *)v17 == (char *)PositionerPriority::GetCurrentPositioner )
        v18 = PositionerPriority::GetCurrentPositioner(v40);
      else
        v18 = v17();
      v20 = v18;
      v41 = 0LL;
      PositionerForMonitor = ShellPositionerManager::GetPositionerForMonitor(v18, a4, v19, (__int64)&v41);
      v9 = PositionerForMonitor;
      if ( PositionerForMonitor < 0 )
      {
        v35 = (unsigned int)PositionerForMonitor;
        v38 = 550LL;
      }
      else
      {
        if ( (*(unsigned int (__fastcall **)(CDesktopPositioner *, struct IApplicationView *, struct IUnknown *))(*(_QWORD *)v41 + 32LL))(
               v41,
               a3,
               a5) )
        {
          v9 = -2147467260;
          v38 = 553LL;
        }
        else
        {
          v22 = *(__int64 (__fastcall **)(CApplicationViewBase *, struct IShellPositionerPriority *))(*(_QWORD *)a3 + 248LL);
          if ( v22 == CApplicationViewBase::SetPositionerPriority )
            v23 = CApplicationViewBase::SetPositionerPriority(a3, v40);
          else
            v23 = v22(a3, v40);
          v9 = v23;
          if ( v23 < 0 )
          {
            v38 = 556LL;
          }
          else if ( a2 )
          {
            if ( v20 != v13 )
            {
              v42 = 0LL;
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
              v39 = v20;
              v37 = ShellPositionerManager::SendControlLostToPositioner(v36, a3, a4, v13);
              v9 = v37;
              if ( v37 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x234,
                  (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
                  (const char *)(unsigned int)v37,
                  v20);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
                goto LABEL_23;
              }
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
            }
            v24 = ShellPositionerTelemetry::Instance();
            if ( wil::TraceLoggingProvider::IsEnabled_(v24) )
            {
              ShellPositionerTelemetry::Instance();
              ShellPositionerTelemetry::PositionViewForActivation_(v25, a3, v20);
            }
            v26 = *(int (**)(CDesktopPositioner *__hidden, struct IApplicationView *, struct IUnknown *))(*(_QWORD *)v41 + 48LL);
            if ( v26 == CDesktopPositioner::ControlGainedForActivation )
              v27 = CDesktopPositioner::ControlGainedForActivation(v41, a3, a5);
            else
              v27 = ((__int64 (__fastcall *)(CDesktopPositioner *, struct IApplicationView *, struct IUnknown *))v26)(
                      v41,
                      a3,
                      a5);
            v9 = v27;
            if ( v27 >= 0 )
              goto LABEL_22;
            v38 = 576LL;
          }
          else
          {
            v31 = *(__int64 (__fastcall **)(CDesktopPositioner *__hidden, struct IApplicationView *, struct IUnknown *))(*(_QWORD *)v41 + 40LL);
            if ( v31 == CDesktopPositioner::InitializePosition )
              v32 = CDesktopPositioner::InitializePosition(v41, a3, a5);
            else
              v32 = v31(v41, a3, a5);
            v9 = v32;
            if ( v32 >= 0 )
            {
LABEL_22:
              v9 = 0;
              goto LABEL_23;
            }
            v38 = 570LL;
          }
        }
        v35 = v9;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v38,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)v35,
        v39);
LABEL_23:
      v28 = v41;
      if ( v41 )
      {
        v41 = 0LL;
        (*(void (__fastcall **)(CDesktopPositioner *))(*(_QWORD *)v28 + 16LL))(v28);
      }
      goto LABEL_25;
    }
    v33 = (unsigned int)updated;
    v34 = 545LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v34,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    (const char *)v33,
    v39);
LABEL_25:
  v29 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v29 + 16LL))(v29);
  }
LABEL_27:
  if ( v10 )
  {
    v43[0] = 0LL;
    (*(void (__fastcall **)(PositionerPriority *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v9;
}
