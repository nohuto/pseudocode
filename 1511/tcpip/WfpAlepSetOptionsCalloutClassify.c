/*
 * XREFs of WfpAlepSetOptionsCalloutClassify @ 0x1C0078350
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepSetOptionsCalloutClassify(
        __int64 a1,
        const FWPS_INCOMING_METADATA_VALUES0 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  unsigned int v7; // ebx
  __int64 v9; // rsi
  __int64 v10; // rsi
  unsigned int v11; // edi
  NTSTATUS v12; // eax
  int v14; // r8d
  const char *v15; // rdx

  v7 = 0;
  *a7 = 8198;
  v9 = *(_QWORD *)(a5 + 56);
  if ( !v9 )
  {
    v14 = -1073741811;
    v15 = "WfpAlepSetOptionsCalloutClassify";
    return (unsigned int)WfpReportSysErrorAsNtStatus(a1, (int)v15, v14);
  }
  v10 = *(_QWORD *)(v9 + 72);
  v11 = 0;
  if ( *(_DWORD *)v10 )
  {
    while ( 1 )
    {
      v12 = FwpsClassifyOptionSet0(
              a2,
              *(const FWP_CLASSIFY_OPTION_TYPE *)(*(_QWORD *)(v10 + 8) + 24LL * v11),
              (const FWP_VALUE0 *)(*(_QWORD *)(v10 + 8) + 8LL + 24LL * v11));
      if ( v12 )
        break;
      if ( ++v11 >= *(_DWORD *)v10 )
        return v7;
    }
    v14 = v12;
    v15 = "FwpsClassifyOptionSet0";
    return (unsigned int)WfpReportSysErrorAsNtStatus(a1, (int)v15, v14);
  }
  return v7;
}
