/*
 * XREFs of ?DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18006BEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x18029633C (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::DoSetValue(
        SystemSettings::DataModel::CInboxATAutoStartSetting *this,
        unsigned __int8 a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int v8; // esi
  unsigned int v9; // edx
  __int64 v10; // rdi
  __int64 v12; // [rsp+28h] [rbp-30h]
  int v13; // [rsp+28h] [rbp-30h]
  int TlsValue; // [rsp+60h] [rbp+8h] BYREF
  DWORD v15; // [rsp+68h] [rbp+10h] BYREF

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
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v13 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
      &asc_180388B60[v7],
      this,
      v13);
  }
  v8 = SetInboxATAutoStart(*(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 10) + 24LL) + 200LL), a2 != 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(v12) = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x28u,
      &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
      &asc_180388B60[v10],
      this,
      v12);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v8;
}
