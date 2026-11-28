/*
 * XREFs of ?GetWlanNetworkConnectionAttributes@@YAJAEBU_GUID@@PEAU_WLAN_CONNECTION_ATTRIBUTES@@@Z @ 0x1800A613C
 * Callers:
 *     ?_Initialize@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A0378 (-_Initialize@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     WPP_SF_s_guid_ @ 0x180078F2C (WPP_SF_s_guid_.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetWlanNetworkConnectionAttributes(const struct _GUID *a1, struct _WLAN_CONNECTION_ATTRIBUTES *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  signed int v7; // eax
  signed int v8; // edi
  signed int v9; // eax
  PVOID v10; // rcx
  char *v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // edx
  __int64 v14; // r14
  PDWORD pdwDataSize; // [rsp+20h] [rbp-50h]
  DWORD pdwNegotiatedVersion; // [rsp+40h] [rbp-30h] BYREF
  int TlsValue; // [rsp+48h] [rbp-28h] BYREF
  PVOID pMemory; // [rsp+50h] [rbp-20h] BYREF
  HANDLE phClientHandle[3]; // [rsp+58h] [rbp-18h] BYREF
  DWORD v21; // [rsp+B0h] [rbp+40h] BYREF
  DWORD v22; // [rsp+B8h] [rbp+48h] BYREF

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
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_s_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x37u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v6],
      (__int64)a1);
  }
  memset_0(a2, 0, sizeof(struct _WLAN_CONNECTION_ATTRIBUTES));
  v7 = WlanOpenHandle(2u, 0LL, &pdwNegotiatedVersion, phClientHandle);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
  {
    pMemory = 0LL;
    v22 = 0;
    v9 = WlanQueryInterface(phClientHandle[0], a1, wlan_intf_opcode_current_connection, 0LL, &v22, &pMemory, 0LL);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    if ( v8 >= 0 )
    {
      v10 = pMemory;
      v11 = (char *)pMemory;
      v12 = 4LL;
      do
      {
        *(_OWORD *)&a2->isState = *(_OWORD *)v11;
        *(_OWORD *)&a2->strProfileName[4] = *((_OWORD *)v11 + 1);
        *(_OWORD *)&a2->strProfileName[12] = *((_OWORD *)v11 + 2);
        *(_OWORD *)&a2->strProfileName[20] = *((_OWORD *)v11 + 3);
        *(_OWORD *)&a2->strProfileName[28] = *((_OWORD *)v11 + 4);
        *(_OWORD *)&a2->strProfileName[36] = *((_OWORD *)v11 + 5);
        *(_OWORD *)&a2->strProfileName[44] = *((_OWORD *)v11 + 6);
        a2 = (struct _WLAN_CONNECTION_ATTRIBUTES *)((char *)a2 + 128);
        a2[-1].wlanSecurityAttributes = (WLAN_SECURITY_ATTRIBUTES)*((_OWORD *)v11 + 7);
        v11 += 128;
        --v12;
      }
      while ( v12 );
      *(_OWORD *)&a2->isState = *(_OWORD *)v11;
      *(_OWORD *)&a2->strProfileName[4] = *((_OWORD *)v11 + 1);
      *(_OWORD *)&a2->strProfileName[12] = *((_OWORD *)v11 + 2);
      *(_OWORD *)&a2->strProfileName[20] = *((_OWORD *)v11 + 3);
      *(_OWORD *)&a2->strProfileName[28] = *((_OWORD *)v11 + 4);
      *(_QWORD *)&a2->strProfileName[36] = *((_QWORD *)v11 + 10);
      *(_DWORD *)&a2->strProfileName[40] = *((_DWORD *)v11 + 22);
      WlanFreeMemory(v10);
    }
    WlanCloseHandle(phClientHandle[0], 0LL);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(pdwDataSize) = v8;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x38u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v14],
      pdwDataSize);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)v8;
}
