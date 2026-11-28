/*
 * XREFs of ?_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4ProfileHelperQueryStatus@23@@Z @ 0x180098D60
 * Callers:
 *     ?_QuerySingleProfile@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJPEBGPEAW4ProfileHelperQueryStatus@23@@Z @ 0x1800996C0 (-_QuerySingleProfile@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJPEBGPEAW4ProfileHelperQue.c)
 *     ?_RefreshProfilesForInterface@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@@Z @ 0x18009A74C (-_RefreshProfilesForInterface@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_GetBlockedReason@CWifiProfileHelper@DataModel@SystemSettings@@AEAA?AW4_WIFI_BLOCKED_REASON@@AEBU_GUID@@PEBG@Z @ 0x180098630 (-_GetBlockedReason@CWifiProfileHelper@DataModel@SystemSettings@@AEAA-AW4_WIFI_BLOCKED_REASON@@AE.c)
 *     WPP_SF_sS_guid_ @ 0x18009E28C (WPP_SF_sS_guid_.c)
 *     WPP_SF_sS_guid_DL @ 0x18009E374 (WPP_SF_sS_guid_DL.c)
 *     WPP_SF_s_guid_Sd @ 0x18009E660 (WPP_SF_s_guid_Sd.c)
 *     WPP_SF_sqq_guid_SDq @ 0x18009EC2C (WPP_SF_sqq_guid_SDq.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CWifiProfileHelper::_ProfileAccessCheck(
        SystemSettings::DataModel::CWifiProfileHelper *this,
        void *a2,
        const struct _GUID *a3,
        const WCHAR *a4,
        char a5,
        enum SystemSettings::DataModel::ProfileHelperQueryStatus *a6)
{
  int *Value; // rbx
  enum SystemSettings::DataModel::ProfileHelperQueryStatus *v10; // r12
  signed int v11; // esi
  signed int Profile; // eax
  char v13; // r10
  int v14; // edx
  LPWSTR v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // r15
  DWORD *pdwFlags; // [rsp+28h] [rbp-58h]
  DWORD v20; // [rsp+50h] [rbp-30h] BYREF
  DWORD pdwGrantedAccess; // [rsp+54h] [rbp-2Ch] BYREF
  LPWSTR pstrProfileXml; // [rsp+58h] [rbp-28h] BYREF
  int TlsValue; // [rsp+60h] [rbp-20h] BYREF
  __int64 v24; // [rsp+68h] [rbp-18h]
  int *v25; // [rsp+70h] [rbp-10h]

  v24 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v25 = Value;
  if ( Value )
    ++*Value;
  v10 = a6;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sqq_guid_SDq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (char)this,
      (char)a2,
      (__int64)a3,
      (__int64)a4,
      a5,
      (char)a6);
  v11 = 0;
  *(_DWORD *)v10 = 0;
  if ( (unsigned int)SystemSettings::DataModel::CWifiProfileHelper::_GetBlockedReason(
                       (__int64)this,
                       (__int64)a3,
                       (__int64)a4) == 1 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_sS_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a4, (__int64)a3);
    *(_DWORD *)v10 = 3;
    goto LABEL_55;
  }
  if ( (a5 & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_sS_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a4, (__int64)a3);
    *(_DWORD *)v10 = 2;
    goto LABEL_55;
  }
  if ( (a5 & 2) != 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_sS_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a4, (__int64)a3);
    *(_DWORD *)v10 = 1;
    goto LABEL_55;
  }
  pstrProfileXml = 0LL;
  LODWORD(a6) = 0;
  Profile = WlanGetProfile(a2, a3, a4, 0LL, &pstrProfileXml, (DWORD *)&a6, &pdwGrantedAccess);
  v11 = Profile;
  if ( Profile > 0 )
    v11 = (unsigned __int16)Profile | 0x80070000;
  if ( v11 == -2147024891 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_sS_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a4, (__int64)a3);
    *(_DWORD *)v10 = 2;
  }
  else
  {
    if ( v11 != -2147023728 )
    {
      if ( v11 < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_s_guid_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a3, (__int64)a4, v11);
      }
      else if ( ((unsigned __int8)a6 & 1) != 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_sS_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a4, (__int64)a3);
        *(_DWORD *)v10 = 2;
      }
      else if ( ((unsigned __int8)a6 & 2) != 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_sS_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a4, (__int64)a3);
        *(_DWORD *)v10 = 1;
      }
      else
      {
        v13 = pdwGrantedAccess;
        v14 = 2 - ((pdwGrantedAccess & 0x70023) != 0);
        *(_DWORD *)v10 = v14;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_sS_guid_DL(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a4, (__int64)a3, v13, v14);
      }
      goto LABEL_53;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_sS_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a4, (__int64)a3);
    *(_DWORD *)v10 = 3;
  }
  v11 = 0;
LABEL_53:
  v15 = pstrProfileXml;
  pstrProfileXml = 0LL;
  if ( v15 )
    WlanFreeMemory(v15);
LABEL_55:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    LODWORD(pdwFlags) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x66u,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v17],
      this,
      pdwFlags);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)v11;
}
