/*
 * XREFs of ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800CCE3C
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 * Callees:
 *     ?wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x18006DC70 (-wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x18006FDA4 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?wil_details_SetPropertyCacheUsageCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x1800BFF70 (-wil_details_SetPropertyCacheUsageCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z.c)
 *     ?wil_details_SetPropertyCacheOpportunityCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x1800CCFD0 (-wil_details_SetPropertyCacheOpportunityCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_RecordUsageInPropertyCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        __int64 a4,
        unsigned int a5)
{
  int v5; // edi
  signed __int32 v9; // ebx
  __int64 (__fastcall *v11)(union wil_details_FeaturePropertyCache *, void *); // rbx
  signed __int32 v12; // r15d
  int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-50h] BYREF
  signed __int32 v15; // [rsp+28h] [rbp-48h]
  int v16; // [rsp+2Ch] [rbp-44h]
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  int v18; // [rsp+38h] [rbp-38h]
  int v19; // [rsp+3Ch] [rbp-34h]
  __int64 v20; // [rsp+40h] [rbp-30h] BYREF
  int v21; // [rsp+48h] [rbp-28h]
  __int64 v22; // [rsp+50h] [rbp-20h]
  volatile signed __int32 v23; // [rsp+58h] [rbp-18h] BYREF
  volatile signed __int32 v24; // [rsp+5Ch] [rbp-14h] BYREF

  *(_QWORD *)a1 = 0LL;
  v5 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  if ( a3 >= 0 )
  {
    if ( a3 <= 1 )
      goto LABEL_10;
    if ( a3 <= 3 )
      goto LABEL_4;
    if ( a3 <= 5 )
    {
LABEL_10:
      v21 = a3;
      v20 = a1;
      v22 = a5;
      v11 = (__int64 (__fastcall *)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyCacheUsageCallback;
      if ( (a3 & 0xFFFFFFFB) != 0 )
        v11 = wil_details_SetPropertyCacheOpportunityCallback;
      while ( 1 )
      {
        v23 = *a2;
        v23 = *a2;
        v12 = v23;
        if ( v11 == wil_details_SetPropertyCacheOpportunityCallback )
          v13 = wil_details_SetPropertyCacheOpportunityCallback((union wil_details_FeaturePropertyCache *)&v23, &v20);
        else
          v13 = (char *)v11 == (char *)wil_details_SetPropertyCacheUsageCallback
              ? wil_details_SetPropertyCacheUsageCallback((union wil_details_FeaturePropertyCache *)&v23, &v20)
              : v11((union wil_details_FeaturePropertyCache *)&v23, &v20);
        if ( !v13 )
          goto LABEL_8;
        if ( v12 == _InterlockedCompareExchange(a2, v23, v12) )
        {
LABEL_16:
          v5 = 1;
          goto LABEL_8;
        }
      }
    }
    if ( a3 <= 7 )
    {
LABEL_4:
      v23 = 0;
      switch ( a3 )
      {
        case 2:
          v23 = 0x10000;
          break;
        case 3:
          v23 = 0x40000;
          break;
        case 6:
          v23 = 0x20000;
          break;
        default:
          v23 = 0x80000;
          break;
      }
      v15 = v23;
      v16 = 0;
      v14 = a1;
      while ( 1 )
      {
        v24 = *a2;
        v24 = *a2;
        v9 = v24;
        if ( !(unsigned int)wil_details_SetPropertyFlagCallback((union wil_details_FeaturePropertyCache *)&v24, &v14) )
          break;
        if ( v9 == _InterlockedCompareExchange(a2, v24, v9) )
          goto LABEL_16;
      }
LABEL_8:
      *(_DWORD *)(a1 + 16) = v5 ^ 1;
      return a1;
    }
  }
  if ( (unsigned int)(a3 - 320) <= 0x3F && a3 - 320 == (((unsigned __int32)*a2 >> 7) & 0x3F) )
  {
    if ( (*(_BYTE *)a2 & 0x40) != 0 )
    {
      *(_DWORD *)(a1 + 16) = 1;
      return a1;
    }
    v24 = 64;
    v18 = 64;
    v19 = 1;
    v17 = a1;
    wil_details_ModifyFeatureData(
      (union wil_details_FeaturePropertyCache *)a2,
      (_BOOL8 (__fastcall *)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyFlagCallback,
      &v17);
  }
  *(_DWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 4) = a5;
  *(_DWORD *)(a1 + 12) = 0;
  return a1;
}
