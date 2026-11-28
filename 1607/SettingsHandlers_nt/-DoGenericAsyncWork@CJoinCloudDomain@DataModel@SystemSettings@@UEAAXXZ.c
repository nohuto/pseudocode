/*
 * XREFs of ?DoGenericAsyncWork@CJoinCloudDomain@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C9B30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180065010 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z @ 0x18007EA24 (-LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CJoinCloudDomain::DoGenericAsyncWork(
        SystemSettings::DataModel::CJoinCloudDomain *this)
{
  int *Value; // rbx
  char v3; // r9
  unsigned int v4; // ecx
  int v5; // eax
  unsigned int v6; // edx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD v8; // [rsp+70h] [rbp+8h] BYREF
  int v9; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v11; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v8 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v8 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v11 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
        &asc_1803B2CA0[479LL - v4],
        this);
  }
  v5 = LaunchCloudExperienceHost(L"ms-cxh://MOSET/AAD", *((HWND *)this + 33), (enum CloudExperienceHostResult *)&v9, v3);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2E8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pcsystem\\pcsystemrenamehandler.cpp",
      (const char *)(unsigned int)v5);
  if ( v9 == 1 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2E9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pcsystem\\pcsystemrenamehandler.cpp",
      (const char *)0x80004005LL);
  *((_QWORD *)this + 33) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)&SystemSettings::DataModel::g_DomainPCRenameSingleton);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x33u,
        &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x33u,
        &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
        &asc_1803B2CA0[479LL - v6],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v8);
}
