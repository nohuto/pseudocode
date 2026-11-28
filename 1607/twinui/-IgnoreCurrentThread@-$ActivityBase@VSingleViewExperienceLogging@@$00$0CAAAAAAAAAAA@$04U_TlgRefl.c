/*
 * XREFs of ?IgnoreCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800BE330
 * Callers:
 *     ?StopActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@MEAAXXZ @ 0x18004A350 (-StopActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Show@SingleViewExperienceTelemetry@@MEAAXXZ @ 0x18004A520 (-StopActivity@Show@SingleViewExperienceTelemetry@@MEAAXXZ.c)
 *     ?Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x18004A5D8 (-Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ?StopActivity@Hide@SingleViewExperienceTelemetry@@MEAAXXZ @ 0x18004A810 (-StopActivity@Hide@SingleViewExperienceTelemetry@@MEAAXXZ.c)
 *     ?Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x18004A94C (-Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ?Stop@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x18004C2D4 (-Stop@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ?StopActivity@Uncloak@SingleViewExperienceTelemetry@@MEAAXXZ @ 0x18004C4F0 (-StopActivity@Uncloak@SingleViewExperienceTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LoadQuirksForPackage@CAppManagerTelemetry@@MEAAXXZ @ 0x18006A2C0 (-StopActivity@LoadQuirksForPackage@CAppManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Launch@SingleViewExperienceTelemetry@@MEAAXXZ @ 0x1800C9970 (-StopActivity@Launch@SingleViewExperienceTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RemoveKeepAlive@SingleViewExperienceTelemetry@@MEAAXXZ @ 0x18012C460 (-StopActivity@RemoveKeepAlive@SingleViewExperienceTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Initialization@CFramePresentationTelemetry@@MEAAXXZ @ 0x1801881C0 (-StopActivity@Initialization@CFramePresentationTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@AddWindowToGlom@CAppManagerTelemetry@@MEAAXXZ @ 0x18018EE90 (-StopActivity@AddWindowToGlom@CAppManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ProcessNewWindow@CImmersiveAppTelemetry@@MEAAXXZ @ 0x18018F0B0 (-StopActivity@ProcessNewWindow@CImmersiveAppTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DeleteWindow@CImmersiveAppTelemetry@@MEAAXXZ @ 0x18018FC50 (-StopActivity@DeleteWindow@CImmersiveAppTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@HandleApplicationRequestActivation@CAppManagerTelemetry@@MEAAXXZ @ 0x180196DA0 (-StopActivity@HandleApplicationRequestActivation@CAppManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetApplicationWindow@CImmersiveAppTelemetry@@MEAAXXZ @ 0x1801979B0 (-StopActivity@SetApplicationWindow@CImmersiveAppTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@CloseHungApp@CAppManagerTelemetry@@MEAAXXZ @ 0x180291E20 (-StopActivity@CloseHungApp@CAppManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DragCancel@CAppViewManagerTelemetry@@MEAAXXZ @ 0x18029E7A0 (-StopActivity@DragCancel@CAppViewManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DragComplete@CAppViewManagerTelemetry@@MEAAXXZ @ 0x18029EB00 (-StopActivity@DragComplete@CAppViewManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DragEnter@CAppViewManagerTelemetry@@MEAAXXZ @ 0x18029EE60 (-StopActivity@DragEnter@CAppViewManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DragLeave@CAppViewManagerTelemetry@@MEAAXXZ @ 0x18029F1C0 (-StopActivity@DragLeave@CAppViewManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@WindowProvided@CAppViewManagerTelemetry@@MEAAXXZ @ 0x1802A0650 (-StopActivity@WindowProvided@CAppViewManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetPendingApplicationWindow@CImmersiveAppTelemetry@@MEAAXXZ @ 0x1802A8550 (-StopActivity@SetPendingApplicationWindow@CImmersiveAppTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@MEAAXXZ @ 0x1803801D0 (-StopActivity@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(
        __int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rax
  _QWORD *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 32) )
  {
    v1 = a1 + 8;
    if ( *(_DWORD *)(a1 + 32) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AF,
        (__int64)"internal\\sdk\\inc\\wil/result.h",
        (const char *)0x8007029CLL);
    v2 = *(_QWORD **)v1;
    *(_DWORD *)(v1 + 24) = 0;
    if ( *v2 )
    {
      while ( **(_QWORD **)v1 != v1 )
      {
        v3 = (_QWORD *)(**(_QWORD **)v1 + 16LL);
        *(_QWORD *)v1 = v3;
        if ( !*v3 )
          goto LABEL_7;
      }
      **(_QWORD **)v1 = *(_QWORD *)(v1 + 16);
    }
LABEL_7:
    *(_QWORD *)v1 = 0LL;
  }
}
