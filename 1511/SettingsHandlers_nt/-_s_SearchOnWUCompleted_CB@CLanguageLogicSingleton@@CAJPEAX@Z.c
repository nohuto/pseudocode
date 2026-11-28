/*
 * XREFs of ?_s_SearchOnWUCompleted_CB@CLanguageLogicSingleton@@CAJPEAX@Z @ 0x1801242E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?Notify@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEBGAEAU_LanguageSettingNotificationItem@@@Z @ 0x18011DF8C (-Notify@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageLogicSingleton::_s_SearchOnWUCompleted_CB(void *a1)
{
  int *Value; // rbx
  unsigned int v2; // ecx
  __int64 v3; // rcx
  unsigned int v4; // ecx
  __int64 v5; // rdi
  __int64 v7; // [rsp+20h] [rbp-98h]
  _DWORD v8[26]; // [rsp+50h] [rbp-68h] BYREF
  DWORD v9; // [rsp+C8h] [rbp+10h] BYREF
  int TlsValue; // [rsp+D0h] [rbp+18h] BYREF
  int *v11; // [rsp+D8h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v11 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v2 = 5 * *Value;
    if ( v2 > 0x1E1 )
      v3 = 0LL;
    else
      v3 = 479LL - v2;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x31u,
      &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
      &asc_18030BA30[v3]);
  }
  memset_0(v8, 0, 0x48uLL);
  v8[0] = 10;
  SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
    (RTL_SRWLOCK *)&g_LanguageLogicSingleton,
    (__int64)L"LanguageInstalledProfile",
    (__int64)v8);
  SHQueueUserWorkItem(
    lambda_91722038c1d937324d86ead378be080d_::_helper_func_cdecl_,
    *((_QWORD *)xmmword_1803A3230 + 8),
    0LL,
    0LL,
    0LL,
    0LL,
    16);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    LODWORD(v7) = 0;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x32u,
      &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
      &asc_18030BA30[v5],
      v7);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
  return 0LL;
}
