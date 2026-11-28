/*
 * XREFs of ?GetWlanNetworkConnectionAttributes@@YAJAEBU_GUID@@PEAU_WLAN_CONNECTION_ATTRIBUTES@@@Z @ 0x1800B2868
 * Callers:
 *     ?_Initialize@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A9038 (-_Initialize@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     WPP_SF_s_guid_ @ 0x1800B48F0 (WPP_SF_s_guid_.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetWlanNetworkConnectionAttributes(const struct _GUID *a1, struct _WLAN_CONNECTION_ATTRIBUTES *a2)
{
  int *Value; // rbx
  signed int v5; // eax
  signed int v6; // edi
  signed int v7; // eax
  PVOID v8; // rcx
  char *v9; // rdx
  __int64 v10; // rax
  unsigned int v11; // edx
  __int64 v12; // r14
  DWORD pdwNegotiatedVersion; // [rsp+40h] [rbp-30h] BYREF
  int TlsValue; // [rsp+48h] [rbp-28h] BYREF
  PVOID pMemory; // [rsp+50h] [rbp-20h] BYREF
  HANDLE phClientHandle[3]; // [rsp+58h] [rbp-18h] BYREF
  DWORD v18; // [rsp+B0h] [rbp+40h] BYREF
  DWORD pdwDataSize; // [rsp+B8h] [rbp+48h] BYREF

  phClientHandle[1] = (HANDLE)-2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  phClientHandle[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_s_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a1);
  memset_0(a2, 0, sizeof(struct _WLAN_CONNECTION_ATTRIBUTES));
  v5 = WlanOpenHandle(2u, 0LL, &pdwNegotiatedVersion, phClientHandle);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    pMemory = 0LL;
    pdwDataSize = 0;
    v7 = WlanQueryInterface(
           phClientHandle[0],
           a1,
           wlan_intf_opcode_current_connection,
           0LL,
           &pdwDataSize,
           &pMemory,
           0LL);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    if ( v6 >= 0 )
    {
      v8 = pMemory;
      v9 = (char *)pMemory;
      v10 = 4LL;
      do
      {
        *(_OWORD *)&a2->isState = *(_OWORD *)v9;
        *(_OWORD *)&a2->strProfileName[4] = *((_OWORD *)v9 + 1);
        *(_OWORD *)&a2->strProfileName[12] = *((_OWORD *)v9 + 2);
        *(_OWORD *)&a2->strProfileName[20] = *((_OWORD *)v9 + 3);
        *(_OWORD *)&a2->strProfileName[28] = *((_OWORD *)v9 + 4);
        *(_OWORD *)&a2->strProfileName[36] = *((_OWORD *)v9 + 5);
        *(_OWORD *)&a2->strProfileName[44] = *((_OWORD *)v9 + 6);
        a2 = (struct _WLAN_CONNECTION_ATTRIBUTES *)((char *)a2 + 128);
        a2[-1].wlanSecurityAttributes = (WLAN_SECURITY_ATTRIBUTES)*((_OWORD *)v9 + 7);
        v9 += 128;
        --v10;
      }
      while ( v10 );
      *(_OWORD *)&a2->isState = *(_OWORD *)v9;
      *(_OWORD *)&a2->strProfileName[4] = *((_OWORD *)v9 + 1);
      *(_OWORD *)&a2->strProfileName[12] = *((_OWORD *)v9 + 2);
      *(_OWORD *)&a2->strProfileName[20] = *((_OWORD *)v9 + 3);
      *(_OWORD *)&a2->strProfileName[28] = *((_OWORD *)v9 + 4);
      *(_QWORD *)&a2->strProfileName[36] = *((_QWORD *)v9 + 10);
      *(_DWORD *)&a2->strProfileName[40] = *((_DWORD *)v9 + 22);
      WlanFreeMemory(v8);
    }
    WlanCloseHandle(phClientHandle[0], 0LL);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      56,
      (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      (unsigned int)&asc_180391BB0[v12],
      v6);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)v6;
}
