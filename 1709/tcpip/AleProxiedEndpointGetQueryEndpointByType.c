/*
 * XREFs of AleProxiedEndpointGetQueryEndpointByType @ 0x1C014CC0C
 * Callers:
 *     AleProxiedEndpointClassifiableFieldGet @ 0x1C014CBC0 (AleProxiedEndpointClassifiableFieldGet.c)
 *     AleProxiedEndpointMetadataValueGet @ 0x1C014CCE0 (AleProxiedEndpointMetadataValueGet.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C014C300 (AleFindOriginalRedirectRecordInList.c)
 */

__int64 __fastcall AleProxiedEndpointGetQueryEndpointByType(int a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx
  _QWORD *OriginalRedirectRecordInList; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // r8d

  v3 = 0LL;
  *a3 = 0LL;
  if ( a1 )
  {
    OriginalRedirectRecordInList = *(_QWORD **)(a2 + 432);
    v7 = OriginalRedirectRecordInList[49];
    v8 = OriginalRedirectRecordInList[48];
  }
  else
  {
    OriginalRedirectRecordInList = (_QWORD *)AleFindOriginalRedirectRecordInList(*(_QWORD *)(a2 + 432));
    v7 = OriginalRedirectRecordInList[47];
    v8 = OriginalRedirectRecordInList[46];
  }
  if ( v7 )
    goto LABEL_14;
  if ( v8 )
  {
    v7 = KfdAleAcquireEndpointContextFromFlow(v8);
    if ( !v7 )
    {
      v9 = -1073741275;
      return WfpReportSysErrorAsNtStatus(v8, (int)"AleProxiedEndpointGetQueryEndpointByType", v9);
    }
    if ( a1 )
    {
      if ( a1 == 1 )
        OriginalRedirectRecordInList[49] = v7;
    }
    else
    {
      OriginalRedirectRecordInList[47] = v7;
    }
LABEL_14:
    *a3 = v7;
    return v3;
  }
  v9 = 259;
  return WfpReportSysErrorAsNtStatus(v8, (int)"AleProxiedEndpointGetQueryEndpointByType", v9);
}
