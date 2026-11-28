/*
 * XREFs of ?wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18006D880
 * Callers:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800D2808 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 * Callees:
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18006D9C0 (-RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_detai.c)
 *     ?wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x18006DC70 (-wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x18006FDA4 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_FeaturePropertyCache_ReportUsageToServiceDirect(
        union wil_details_FeaturePropertyCache *a1,
        unsigned int a2,
        int a3,
        struct wil_details_RecordUsageResult *a4,
        unsigned int a5)
{
  unsigned int v6; // ebx
  int v7; // edx
  signed __int32 v10; // r14d
  int v11; // eax
  int (*v13)(union wil_details_FeaturePropertyCache *, void *); // rdx
  __int128 v14; // [rsp+20h] [rbp-61h] BYREF
  int v15; // [rsp+30h] [rbp-51h]
  __int128 *v16; // [rsp+38h] [rbp-49h] BYREF
  signed __int32 v17; // [rsp+40h] [rbp-41h]
  int v18; // [rsp+44h] [rbp-3Dh]
  __int128 *v19; // [rsp+48h] [rbp-39h] BYREF
  int v20; // [rsp+50h] [rbp-31h]
  int v21; // [rsp+54h] [rbp-2Dh]
  __int128 *v22; // [rsp+58h] [rbp-29h] BYREF
  int v23; // [rsp+60h] [rbp-21h]
  __int64 v24; // [rsp+68h] [rbp-19h]
  signed __int32 v25; // [rsp+70h] [rbp-11h] BYREF
  _QWORD v26[2]; // [rsp+78h] [rbp-9h] BYREF
  int v27; // [rsp+88h] [rbp+7h]
  __int128 v28; // [rsp+90h] [rbp+Fh] BYREF
  int v29; // [rsp+A0h] [rbp+1Fh]

  v6 = 0;
  v7 = 0;
  v14 = 0uLL;
  v15 = 0;
  if ( a3 >= 0 )
  {
    if ( a3 <= 1 )
      goto LABEL_30;
    if ( a3 <= 3 )
      goto LABEL_4;
    if ( a3 <= 5 )
    {
LABEL_30:
      v23 = a3;
      v22 = &v14;
      v13 = (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyCacheUsageCallback;
      v24 = a5;
      if ( (a3 & 0xFFFFFFFB) != 0 )
        v13 = (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyCacheOpportunityCallback;
      v7 = wil_details_ModifyFeatureData(a1, v13, &v22) == 0;
      v15 = v7;
      goto LABEL_11;
    }
    if ( a3 <= 7 )
    {
LABEL_4:
      v25 = 0;
      switch ( a3 )
      {
        case 2:
          v25 = 0x10000;
          break;
        case 3:
          v25 = 0x40000;
          break;
        case 6:
          v25 = 0x20000;
          break;
        default:
          v25 = 0x80000;
          break;
      }
      v16 = &v14;
      v17 = v25;
      v18 = 0;
      while ( 1 )
      {
        v25 = *(_DWORD *)a1;
        v25 = *(_DWORD *)a1;
        v10 = v25;
        if ( !(unsigned int)wil_details_SetPropertyFlagCallback((union wil_details_FeaturePropertyCache *)&v25, &v16) )
          break;
        if ( v10 == _InterlockedCompareExchange((volatile signed __int32 *)a1, v25, v10) )
        {
          v11 = 1;
          goto LABEL_10;
        }
      }
      v11 = 0;
LABEL_10:
      v7 = v11 ^ 1;
      v15 = v11 ^ 1;
      goto LABEL_11;
    }
  }
  if ( (unsigned int)(a3 - 320) <= 0x3F && a3 - 320 == ((*(_DWORD *)a1 >> 7) & 0x3F) )
  {
    if ( (*(_BYTE *)a1 & 0x40) != 0 )
    {
      v7 = 1;
      v15 = 1;
      goto LABEL_11;
    }
    v25 = 64;
    v19 = &v14;
    v20 = 64;
    v21 = 1;
    wil_details_ModifyFeatureData(
      a1,
      (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyFlagCallback,
      &v19);
    v7 = v15;
  }
  DWORD1(v14) = a5;
  *((_QWORD *)&v14 + 1) = (unsigned int)a3;
LABEL_11:
  v29 = v7;
  v28 = v14;
  if ( g_wil_details_recordFeatureUsage )
  {
    if ( (char *)g_wil_details_recordFeatureUsage == (char *)wil::details::RecordFeatureUsageCallback )
      wil::details::RecordFeatureUsageCallback(
        (wil::details *)a2,
        (unsigned int)a1,
        (union wil_details_FeaturePropertyCache *)&v28,
        a4);
    else
      g_wil_details_recordFeatureUsage(a2, a1, (struct wil_details_RecordUsageResult *)&v28);
    if ( (*(_DWORD *)a1 & 0x30) == 0x20 )
    {
      v26[0] = 0LL;
      v27 = 0;
      v26[1] = (unsigned int)a3;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD *))g_wil_details_recordFeatureUsage)(a2, 0LL, v26);
    }
  }
  LOBYTE(v6) = v29 == 0;
  return v6;
}
