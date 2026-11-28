/*
 * XREFs of ?FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z @ 0x1800B0BBC
 * Callers:
 *     ?_ClearConnectionProperties@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x180097C88 (-_ClearConnectionProperties@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_ClearConnectionProperties@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A826C (-_ClearConnectionProperties@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     ??_GConnectionIPInfo@@QEAAPEAXI@Z @ 0x1800B08FC (--_GConnectionIPInfo@@QEAAPEAXI@Z.c)
 *     ?_FreeStringList@@YAXAEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x1800B3450 (-_FreeStringList@@YAXAEAV-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall FreeConnectionIPInfo(LPVOID **a1)
{
  int *Value; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  __int64 v5; // rdx
  LPVOID *v6; // rsi
  unsigned int v7; // edx
  __int64 v8; // rdi
  DWORD v9; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+68h] [rbp+10h] BYREF
  int *v11; // [rsp+70h] [rbp+18h]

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
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x32u,
      &WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      &asc_180391BB0[v5]);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v6 = *a1;
  if ( *a1 )
  {
    _FreeStringList(*a1);
    _FreeStringList(v6 + 6);
    _FreeStringList(v6 + 12);
    _FreeStringList(v6 + 30);
    _FreeStringList(v6 + 36);
    _FreeStringList(v6 + 18);
    _FreeStringList(v6 + 24);
    _FreeStringList(v6 + 42);
    CoTaskMemFree(v6[48]);
    CoTaskMemFree(v6[49]);
    CoTaskMemFree(v6[50]);
    CoTaskMemFree(v6[51]);
    CoTaskMemFree(v6[52]);
    ConnectionIPInfo::`scalar deleting destructor'((ConnectionIPInfo *)v6);
    *a1 = 0LL;
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_s((TRACEHANDLE)v3[2], 0x33u, &WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids, &asc_180391BB0[v8]);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
}
