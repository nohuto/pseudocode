/*
 * XREFs of ?_GetBlockedReason@CWifiProfileHelper@DataModel@SystemSettings@@AEAA?AW4_WIFI_BLOCKED_REASON@@AEBU_GUID@@PEBG@Z @ 0x180098630
 * Callers:
 *     ?_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4ProfileHelperQueryStatus@23@@Z @ 0x180098D60 (-_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     WPP_SF_sq_guid_S @ 0x18009EA84 (WPP_SF_sq_guid_S.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CWifiProfileHelper::_GetBlockedReason(__int64 a1, __int64 a2, __int64 a3)
{
  int *Value; // rbx
  unsigned int v7; // r15d
  int ProfileMetadata; // edi
  bool v9; // sf
  PVOID *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdx
  unsigned int v13; // edx
  __int64 v14; // rsi
  __int64 v16; // [rsp+28h] [rbp-58h]
  DWORD v17; // [rsp+40h] [rbp-40h] BYREF
  PVOID pMemory; // [rsp+48h] [rbp-38h] BYREF
  int TlsValue; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h]
  int *v21; // [rsp+60h] [rbp-20h]
  __int128 v22; // [rsp+68h] [rbp-18h]
  int v23; // [rsp+C8h] [rbp+48h] BYREF

  v20 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sq_guid_S(*((_QWORD *)WPP_GLOBAL_Control + 2), a1, a2, a3);
  v23 = 0;
  pMemory = 0LL;
  v7 = 0;
  ProfileMetadata = WlanGetProfileMetadata(a2, a3, 0LL, L"Blocked", &v23, &pMemory);
  v9 = ProfileMetadata < 0;
  if ( ProfileMetadata > 0 )
    v9 = 1;
  if ( !v9 )
    goto LABEL_17;
  v10 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v11 = 5 * (*Value + 1);
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      107,
      (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      (unsigned int)&asc_1802FF710[v12],
      ProfileMetadata);
LABEL_17:
    v10 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !ProfileMetadata && v23 == 16 )
  {
    v22 = *(_OWORD *)pMemory;
    v7 = v22;
  }
  if ( pMemory )
  {
    WlanFreeMemory(pMemory);
    pMemory = 0LL;
    v10 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v10 != &WPP_GLOBAL_Control && *((char *)v10 + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(v16) = v7;
    WPP_SF_sqd(
      (TRACEHANDLE)v10[2],
      0x6Cu,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v14],
      a1,
      v16);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return v7;
}
