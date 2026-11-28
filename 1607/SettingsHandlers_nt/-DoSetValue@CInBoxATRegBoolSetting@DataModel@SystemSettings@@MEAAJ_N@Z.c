/*
 * XREFs of ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18006BD40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(
        SystemSettings::DataModel::CInBoxATRegBoolSetting *this,
        unsigned __int8 a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rcx
  LSTATUS v9; // eax
  unsigned int v10; // edi
  unsigned int v11; // edx
  __int64 v12; // rsi
  DWORD cbDataa; // [rsp+28h] [rbp-30h]
  __int64 cbData; // [rsp+28h] [rbp-30h]
  BOOL pvData; // [rsp+60h] [rbp+8h] BYREF
  DWORD v17; // [rsp+68h] [rbp+10h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v17 = __g_tracingTlsSlot;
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
    cbDataa = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
      &asc_180388B60[v7],
      this,
      cbDataa);
  }
  v8 = *((_QWORD *)this + 10);
  pvData = a2 != 0;
  v9 = SHSetValueW(*(HKEY *)(v8 + 32), *(LPCWSTR *)(v8 + 40), *(LPCWSTR *)(v8 + 48), 4u, &pvData, 4u);
  v10 = v9;
  if ( v9 > 0 )
    v10 = (unsigned __int16)v9 | 0x80070000;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *p_TlsValue;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(cbData) = v10;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x20u,
      &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
      &asc_180388B60[v12],
      this,
      cbData);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return v10;
}
