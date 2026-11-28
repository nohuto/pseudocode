/*
 * XREFs of ?GetRasEntries@@YAKPEAPEAUtagRASENTRYNAMEW@@PEAK@Z @ 0x1800A22C4
 * Callers:
 *     ?GetSettingsCollection@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180066FD0 (-GetSettingsCollection@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_RefreshList@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180068FDC (-_RefreshList@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetRasEntries(struct tagRASENTRYNAMEW **a1, unsigned int *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  struct tagRASENTRYNAMEW *v7; // rax
  struct tagRASENTRYNAMEW *v8; // rsi
  DWORD v9; // edi
  DWORD v10; // eax
  struct tagRASENTRYNAMEW *v11; // rax
  DWORD v12; // eax
  unsigned int v13; // edx
  __int64 v14; // r14
  LPDWORD v16; // [rsp+20h] [rbp-20h]
  DWORD v17; // [rsp+80h] [rbp+40h] BYREF
  DWORD v18; // [rsp+88h] [rbp+48h] BYREF
  DWORD v19; // [rsp+90h] [rbp+50h] BYREF
  int TlsValue; // [rsp+98h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids,
      &asc_180300C00[v6]);
  }
  *a1 = 0LL;
  *a2 = 0;
  v17 = 1048;
  v18 = 0;
  v7 = (struct tagRASENTRYNAMEW *)CoTaskMemAlloc(0x418uLL);
  v8 = v7;
  if ( v7 )
  {
    v7->dwSize = 1048;
    v10 = RasEnumEntriesW(0LL, 0LL, v7, &v17, &v18);
    v9 = v10;
    if ( v10 == 603 || v10 == 8 )
    {
      CoTaskMemFree(v8);
      v11 = (struct tagRASENTRYNAMEW *)CoTaskMemAlloc(v17);
      v8 = v11;
      if ( v11 )
      {
        v11->dwSize = 1048;
        v9 = RasEnumEntriesW(0LL, 0LL, v11, &v17, &v18);
      }
      else
      {
        v9 = 8;
      }
    }
    if ( !v9 )
    {
      v12 = v18;
      *a2 = v18;
      if ( v12 )
        *a1 = v8;
      else
        CoTaskMemFree(v8);
    }
  }
  else
  {
    v9 = 8;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(v16) = v9;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids,
      &asc_180300C00[v14],
      v16);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return v9;
}
