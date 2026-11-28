/*
 * XREFs of wil_details_RecordUsageInPropertyCache @ 0x18003D5D0
 * Callers:
 *     wil_details_FeaturePropertyCache_ReportUsageToServiceDirect @ 0x180067288 (wil_details_FeaturePropertyCache_ReportUsageToServiceDirect.c)
 * Callees:
 *     wil_details_ModifyFeatureData @ 0x18006FC1C (wil_details_ModifyFeatureData.c)
 */

__int64 __fastcall wil_details_RecordUsageInPropertyCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        __int64 a4,
        unsigned int a5)
{
  int v8; // edi
  int v9; // edx
  signed __int32 v10; // r8d
  __int64 (__fastcall *v12)(); // rdx
  volatile signed __int32 v13; // edx
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+28h] [rbp-30h]
  int v16; // [rsp+2Ch] [rbp-2Ch]
  __int64 v17; // [rsp+30h] [rbp-28h] BYREF
  int v18; // [rsp+38h] [rbp-20h]
  __int64 v19; // [rsp+40h] [rbp-18h]
  int v20; // [rsp+78h] [rbp+20h]
  volatile signed __int32 v21; // [rsp+78h] [rbp+20h]
  signed __int32 v22; // [rsp+78h] [rbp+20h]

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  if ( a3 == 6 )
  {
LABEL_2:
    v8 = 0;
    v20 = 0;
    switch ( a3 )
    {
      case 6:
        v20 = 0x20000;
        break;
      case 2:
        v20 = 0x10000;
        break;
      case 3:
        v20 = 0x40000;
        break;
      case 7:
        v20 = 0x80000;
        break;
    }
    v9 = v20;
    while ( 1 )
    {
      v21 = *a2;
      v10 = *a2;
      *(_DWORD *)a1 = 0;
      if ( (v9 & v21) == v9 )
        break;
      v22 = v9 | v21;
      if ( (v22 & 8) == 0 )
      {
        v22 |= 8u;
        *(_DWORD *)a1 = 1;
      }
      if ( v10 == _InterlockedCompareExchange(a2, v22, v10) )
        goto LABEL_7;
    }
    v8 = 1;
LABEL_7:
    *(_DWORD *)(a1 + 16) = v8;
  }
  else
  {
    switch ( a3 )
    {
      case 0:
      case 1:
      case 4:
      case 5:
        v17 = a1;
        v8 = 0;
        v18 = a3;
        v12 = wil_details_SetPropertyCacheUsageCallback;
        v19 = a5;
        if ( (a3 & 0xFFFFFFFB) != 0 )
          v12 = wil_details_SetPropertyCacheOpportunityCallback;
        LOBYTE(v8) = (unsigned int)wil_details_ModifyFeatureData(a2, v12, &v17) == 0;
        goto LABEL_7;
      case 2:
      case 3:
      case 7:
        goto LABEL_2;
      default:
        if ( (unsigned int)(a3 - 320) > 0x3F )
          goto LABEL_22;
        v13 = *a2;
        if ( a3 - 320 != (((unsigned __int32)*a2 >> 7) & 0x3F) )
          goto LABEL_22;
        if ( (v13 & 0x40) != 0 )
        {
          *(_DWORD *)(a1 + 16) = 1;
        }
        else
        {
          v15 = 64;
          v16 = 1;
          v14 = a1;
          wil_details_ModifyFeatureData(a2, wil_details_SetPropertyFlagCallback, &v14);
LABEL_22:
          *(_DWORD *)(a1 + 12) = 0;
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = a5;
        }
        break;
    }
  }
  return a1;
}
