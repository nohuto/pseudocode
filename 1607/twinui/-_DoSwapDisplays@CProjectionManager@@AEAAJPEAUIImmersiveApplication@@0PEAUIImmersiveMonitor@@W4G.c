/*
 * XREFs of ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x1804AD9F0
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1804AC7A4 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800E2600 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x180164ADC (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180164B68 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z @ 0x1804A871C (--$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1804A87C4 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804A899C (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x1804A8DD0 (--1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@KK@Z @ 0x1804AB0EC (-StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplicatio.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804AB35C (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1804AE188 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1804AE6C0 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1804AEAE0 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 */

__int64 __fastcall CProjectionManager::_DoSwapDisplays(
        CProjectionManager *a1,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        char a5,
        char a6)
{
  int v10; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  int Monitor; // eax
  __int64 v14; // rdx
  int v15; // eax
  wil::TraceLoggingProvider *v16; // rax
  ProjectionManagerTelemetry *v17; // rax
  struct IImmersiveApplication *v18; // rdx
  wil::TraceLoggingProvider *v19; // rax
  ProjectionManagerTelemetry *v20; // rax
  wil::TraceLoggingProvider *v21; // rax
  ProjectionManagerTelemetry *v22; // rax
  wil::TraceLoggingProvider *v23; // rax
  ProjectionManagerTelemetry *v24; // rax
  wil::TraceLoggingProvider *v25; // rax
  ProjectionManagerTelemetry *v26; // rax
  struct IImmersiveMonitor *v28; // [rsp+30h] [rbp-D0h] BYREF
  struct IImmersiveMonitor *v29; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v30[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"_DoSwapDisplaysActivity");
  v30[0] = (__int64)&ProjectionManagerTelemetry::_DoSwapDisplaysActivity::`vftable';
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoSwapDisplaysActivity *)v30,
    a2,
    a3,
    a4,
    a5,
    a6);
  LODWORD(v28) = CProjectionManager::_GetCachedScreenMode(a1);
  v10 = (int)v28;
  ProjectionManagerTelemetry::_DoStartProjectingActivity::ScreenMode<enum CProjectionManager::ScreenMode const &>(
    (__int64)v30,
    (int *)&v28);
  if ( v10 != 3 )
  {
    v25 = ProjectionManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v25) )
    {
      v26 = ProjectionManagerTelemetry::Instance();
      ProjectionManagerTelemetry::TraceDbgMsg_(v26, L"CProjectionManager::_DoSwapDisplays - single monitor; do nothing");
    }
    goto LABEL_57;
  }
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v11 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL))(
          a2,
          &v29);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v28 = 0LL;
    if ( a3 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      Monitor = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a3 + 232LL))(
                  a3,
                  &v28);
      v12 = Monitor;
      if ( Monitor < 0 )
      {
        v14 = 1156LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)Monitor);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        goto LABEL_47;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)&v28, (__int64)a4);
    }
    v15 = SHIsSameObject_14((struct IUnknown *)v28, (struct IUnknown *)v29);
    if ( (a5 & 2) != 0 )
    {
      if ( (a6 & 2) != 0 )
      {
        if ( v15 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - ta"
                                                                                 "rget and anchor both visible on same mo"
                                                                                 "nitor; don't swap");
LABEL_54:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
LABEL_57:
          wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v30,
            0);
          v12 = 0;
          goto LABEL_58;
        }
        v21 = ProjectionManagerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v21) )
        {
          v22 = ProjectionManagerTelemetry::Instance();
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v22,
            L"CProjectionManager::_DoSwapDisplays - target and anchor are both visible on different monitors; swapping two");
        }
        if ( a3 )
        {
          Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, v29, 0);
          v12 = Monitor;
          if ( Monitor < 0 )
          {
            v14 = 1231LL;
            goto LABEL_46;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, v28, 1);
        v12 = Monitor;
        if ( Monitor < 0 )
        {
          v14 = 1233LL;
          goto LABEL_46;
        }
        if ( (a5 & 4) == 0 || !a3 )
          goto LABEL_54;
        v23 = ProjectionManagerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v23) )
        {
          v24 = ProjectionManagerTelemetry::Instance();
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v24,
            L"CProjectionManager::_DoSwapDisplays - target was foreground; now give foreground to anchor after swapping");
        }
      }
      else if ( v15 )
      {
        v19 = ProjectionManagerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v19) )
        {
          v20 = ProjectionManagerTelemetry::Instance();
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v20,
            L"CProjectionManager::_DoSwapDisplays - move target to next available display and maximize anchor where target was");
        }
        Monitor = CProjectionManager::_MoveToNextMonitor(a1, a2, v29, 1);
        v12 = Monitor;
        if ( Monitor < 0 )
        {
          v14 = 1199LL;
          goto LABEL_46;
        }
        if ( !a3 )
          goto LABEL_54;
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, v29, 0);
        v12 = Monitor;
        if ( Monitor < 0 )
        {
          v14 = 1202LL;
          goto LABEL_46;
        }
      }
      else
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - move"
                                                                               " target to the anchor's display and maxim"
                                                                               "ize anchor where target was");
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, v28, 1);
        v12 = Monitor;
        if ( Monitor < 0 )
        {
          v14 = 1208LL;
          goto LABEL_46;
        }
        if ( !a3 )
          goto LABEL_54;
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, v29, 0);
        v12 = Monitor;
        if ( Monitor < 0 )
        {
          v14 = 1211LL;
          goto LABEL_46;
        }
      }
      v18 = a3;
    }
    else
    {
      if ( v15 )
      {
        v16 = ProjectionManagerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v16) )
        {
          v17 = ProjectionManagerTelemetry::Instance();
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v17,
            L"CProjectionManager::_DoSwapDisplays - move anchor to next available display and maximize target where anchor was.");
        }
        if ( a3 )
        {
          Monitor = CProjectionManager::_MoveToNextMonitor(a1, a3, v28, 0);
          v12 = Monitor;
          if ( Monitor < 0 )
          {
            v14 = 1174LL;
            goto LABEL_46;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, v28, 1);
        v12 = Monitor;
        if ( Monitor < 0 )
        {
          v14 = 1176LL;
          goto LABEL_46;
        }
      }
      else
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - move"
                                                                               " anchor to the target's display and maxim"
                                                                               "ize target where anchor was");
        if ( a3 )
        {
          Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a3, v29, 0);
          v12 = Monitor;
          if ( Monitor < 0 )
          {
            v14 = 1183LL;
            goto LABEL_46;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(a1, a2, v28, 1);
        v12 = Monitor;
        if ( Monitor < 0 )
        {
          v14 = 1185LL;
          goto LABEL_46;
        }
      }
      v18 = a2;
    }
    (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**((_QWORD **)a1 + 31) + 24LL))(
      *((_QWORD *)a1 + 31),
      v18);
    goto LABEL_54;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x480,
    (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_47:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
LABEL_58:
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity::~_DoSwapDisplaysActivity((ProjectionManagerTelemetry::_DoSwapDisplaysActivity *)v30);
  return v12;
}
