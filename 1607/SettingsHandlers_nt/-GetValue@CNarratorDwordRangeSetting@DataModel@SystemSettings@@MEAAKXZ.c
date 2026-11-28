/*
 * XREFs of ?GetValue@CNarratorDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x180069C90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_EnsureInitialized@CNarratorDwordRangeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18006A8FC (-_EnsureInitialized@CNarratorDwordRangeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorDwordRangeSetting::GetValue(
        SystemSettings::DataModel::CNarratorDwordRangeSetting *this)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  unsigned int v4; // ecx
  __int64 v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rsi
  unsigned int v8; // ebx
  DWORD *pcbData; // [rsp+28h] [rbp-30h]
  DWORD v11; // [rsp+60h] [rbp+8h] BYREF
  DWORD v12; // [rsp+68h] [rbp+10h] BYREF
  int pvData; // [rsp+70h] [rbp+18h] BYREF
  int TlsValue; // [rsp+78h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *p_TlsValue;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_8271dd7f93343d0b7538f3035bedbb91_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_8271dd7f93343d0b7538f3035bedbb91_Traceguids,
        &asc_180388830[479LL - v4],
        this);
  }
  SystemSettings::DataModel::CNarratorDwordRangeSetting::_EnsureInitialized(this);
  v5 = *((_QWORD *)this + 10);
  v12 = 4;
  if ( !SHGetValueW(*(HKEY *)(v5 + 32), *(LPCWSTR *)(v5 + 40), *(LPCWSTR *)(v5 + 48), 0LL, &pvData, &v12) )
    *((_DWORD *)this + 58) = pvData;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    LODWORD(pcbData) = *((_DWORD *)this + 58);
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_8271dd7f93343d0b7538f3035bedbb91_Traceguids,
      &asc_180388830[v7],
      this,
      pcbData);
  }
  v8 = *((_DWORD *)this + 58);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return v8;
}
