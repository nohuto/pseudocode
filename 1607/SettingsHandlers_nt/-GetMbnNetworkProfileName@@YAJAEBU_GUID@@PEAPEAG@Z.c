/*
 * XREFs of ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800B21A4
 * Callers:
 *     ?GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z @ 0x1800B1744 (-GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z.c)
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800B2D60 (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 *     ?SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z @ 0x1800B3258 (-SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180054944 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CMbnApiUtil@@QEAA@XZ @ 0x18009C490 (--1CMbnApiUtil@@QEAA@XZ.c)
 *     ?GetMbnConnection@@YAJAEBU_GUID@@PEAPEAUIMbnConnection@@@Z @ 0x1800B1DC4 (-GetMbnConnection@@YAJAEBU_GUID@@PEAPEAUIMbnConnection@@@Z.c)
 *     WPP_SF_s_guid_ @ 0x1800B48F0 (WPP_SF_s_guid_.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x1802B4034 (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GetMbnNetworkProfileName(const struct _GUID *a1, unsigned __int16 **a2)
{
  int *Value; // rbx
  int MbnConnection; // edi
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r9
  unsigned int v12; // edx
  __int64 v13; // rsi
  __int64 v15; // [rsp+20h] [rbp-60h]
  struct IMbnConnection *v16; // [rsp+30h] [rbp-50h] BYREF
  int TlsValue; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h]
  int *v19; // [rsp+48h] [rbp-38h]
  _OWORD v20[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v21; // [rsp+70h] [rbp-10h]
  DWORD v22; // [rsp+C8h] [rbp+48h] BYREF
  int v23; // [rsp+D0h] [rbp+50h] BYREF
  BSTR bstrString; // [rsp+D8h] [rbp+58h] BYREF

  v18 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_s_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a1);
  *a2 = 0LL;
  v16 = 0LL;
  MbnConnection = GetMbnConnection(a1, &v16);
  if ( MbnConnection >= 0 )
  {
    bstrString = 0LL;
    MbnConnection = ((__int64 (__fastcall *)(struct IMbnConnection *, int *, BSTR *))v16->lpVtbl->GetConnectionState)(
                      v16,
                      &v23,
                      &bstrString);
    if ( MbnConnection >= 0 )
    {
      if ( v23 == 1 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( bstrString[v8] );
        MbnConnection = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, (const unsigned __int16 *)bstrString, v8, v15, a2);
      }
      else
      {
        memset(v20, 0, sizeof(v20));
        v21 = 0LL;
        MbnConnection = CMbnApiUtil::GetDefaultProfileName((CMbnApiUtil *)v20, a1, (unsigned __int16 **)&bstrString);
        if ( MbnConnection >= 0 )
        {
          v11 = -1LL;
          do
            ++v11;
          while ( bstrString[v11] );
          MbnConnection = _AllocStringWorker<CTCoAllocPolicy>(
                            v10,
                            v9,
                            (const unsigned __int16 *)bstrString,
                            v11,
                            v15,
                            a2);
        }
        CMbnApiUtil::~CMbnApiUtil((CMbnApiUtil *)v20);
      }
    }
    SysFreeString(bstrString);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      58,
      (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      (unsigned int)&asc_180391BB0[v13],
      MbnConnection);
  }
  if ( v16 )
    ((void (__fastcall *)(struct IMbnConnection *))v16->lpVtbl->Release)(v16);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return (unsigned int)MbnConnection;
}
