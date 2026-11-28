/*
 * XREFs of ?GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800B2AE4
 * Callers:
 *     ?GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z @ 0x1800B1744 (-GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z.c)
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800B2D60 (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 *     ?SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z @ 0x1800B3258 (-SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180054944 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_s_guid_ @ 0x1800B48F0 (WPP_SF_s_guid_.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetWlanNetworkProfileName(const struct _GUID *a1, unsigned __int16 **a2)
{
  int *Value; // rbx
  signed int v5; // eax
  int v6; // edi
  signed int v7; // eax
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  const unsigned __int16 *v10; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rsi
  PDWORD pdwDataSize; // [rsp+20h] [rbp-50h]
  PVOID pMemory; // [rsp+40h] [rbp-30h] BYREF
  int TlsValue; // [rsp+48h] [rbp-28h] BYREF
  HANDLE phClientHandle[4]; // [rsp+50h] [rbp-20h] BYREF
  DWORD v21; // [rsp+B8h] [rbp+48h] BYREF
  DWORD pdwNegotiatedVersion; // [rsp+C0h] [rbp+50h] BYREF
  DWORD v23; // [rsp+C8h] [rbp+58h] BYREF

  phClientHandle[1] = (HANDLE)-2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  phClientHandle[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_s_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a1);
  *a2 = 0LL;
  v5 = WlanOpenHandle(2u, 0LL, &pdwNegotiatedVersion, phClientHandle);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    v7 = WlanQueryInterface(phClientHandle[0], a1, wlan_intf_opcode_current_connection, 0LL, &v23, &pMemory, 0LL);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    if ( v6 >= 0 )
    {
      *((_WORD *)pMemory + 259) = 0;
      v10 = (const unsigned __int16 *)((char *)pMemory + 8);
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
      v6 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v10, v11, (__int64)pdwDataSize, a2);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v12 = (unsigned int)(5 * (*Value + 1));
        if ( (unsigned int)v12 > 0x1E1 )
          v13 = 0LL;
        else
          v13 = 479 - v12;
        WPP_SF_sS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x35u,
          &WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
          &asc_180391BB0[v13],
          (const HSTRING__ *)pMemory + 2);
      }
      WlanFreeMemory(pMemory);
    }
    WlanCloseHandle(phClientHandle[0], 0LL);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      54,
      (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      (unsigned int)&asc_180391BB0[v15],
      v6);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)v6;
}
