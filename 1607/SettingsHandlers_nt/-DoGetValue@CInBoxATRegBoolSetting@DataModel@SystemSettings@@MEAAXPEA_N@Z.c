/*
 * XREFs of ?DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x18006B7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATRegBoolSetting::DoGetValue(
        SystemSettings::DataModel::CInBoxATRegBoolSetting *this,
        bool *a2)
{
  _DWORD *Value; // rax
  _DWORD *v5; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int v8; // edx
  _DWORD TlsValue[14]; // [rsp+30h] [rbp-38h] BYREF
  DWORD v10; // [rsp+70h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+80h] [rbp+18h] BYREF
  int pvData; // [rsp+88h] [rbp+20h] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  v5 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v5 = TlsValue;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *v5;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
        &asc_180388B60[479LL - v6],
        this);
  }
  v7 = *((_QWORD *)this + 10);
  pcbData = 4;
  if ( !SHGetValueW(*(HKEY *)(v7 + 32), *(LPCWSTR *)(v7 + 40), *(LPCWSTR *)(v7 + 48), 0LL, &pvData, &pcbData) )
    *a2 = pvData != 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *v5;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
        &asc_180388B60[479LL - v8],
        this);
  }
  --*v5;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
}
