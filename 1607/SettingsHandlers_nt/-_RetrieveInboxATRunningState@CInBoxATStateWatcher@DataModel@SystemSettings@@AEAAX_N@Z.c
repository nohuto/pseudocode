/*
 * XREFs of ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18006CE44
 * Callers:
 *     ?DoGetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x18006BA90 (-DoGetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 *     ?HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z @ 0x18006C470 (-HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sdl @ 0x18006D04C (WPP_SF_sdl.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x180295D50 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::_RetrieveInboxATRunningState(
        SystemSettings::DataModel::CInBoxATStateWatcher *this,
        char a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  PVOID *v6; // rcx
  const char *v7; // r8
  unsigned int v8; // edx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdx
  unsigned int v13; // edx
  int v14; // [rsp+68h] [rbp+10h] BYREF
  DWORD v15; // [rsp+70h] [rbp+18h] BYREF
  int TlsValue; // [rsp+78h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  v7 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x16u,
      &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
      &asc_180388B60[v9],
      this,
      *((_DWORD *)this + 50));
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a2 || !*((_DWORD *)this + 51) )
  {
    v10 = *((unsigned int *)this + 50);
    v14 = 0;
    if ( (int)GetRunningState(v10, &v14, v7) >= 0 )
      *((_DWORD *)this + 51) = 2 - (v14 != 0);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)v6 + 28) & 8) != 0 )
    {
      v11 = 5 * (*p_TlsValue + 1);
      if ( v11 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v11;
      WPP_SF_sdl(
        (unsigned int)v6[2],
        v12,
        *((_DWORD *)this + 51) == 1,
        (unsigned int)&asc_180388B60[v12],
        *((_DWORD *)this + 50),
        *((_DWORD *)this + 51) == 1);
      v6 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
    {
      v13 = 5 * *p_TlsValue;
      if ( v13 > 0x1E1 )
        WPP_SF_sq(
          (TRACEHANDLE)v6[2],
          0x18u,
          &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this);
      else
        WPP_SF_sq(
          (TRACEHANDLE)v6[2],
          0x18u,
          &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
          &asc_180388B60[479LL - v13],
          this);
    }
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
}
