/*
 * XREFs of WfpAleGetPeerTokenInformation @ 0x1C0052954
 * Callers:
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C01E9764 (IPSecCopyTokenInfoFromAleEndpt.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 */

__int64 __fastcall WfpAleGetPeerTokenInformation(__int64 a1, _QWORD *a2)
{
  _DWORD *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rax

  v2 = *(_DWORD **)(a1 + 216);
  v3 = 0LL;
  *a2 = 0LL;
  if ( v2 && *v2 )
  {
    *a2 = v2;
  }
  else
  {
    v4 = WfpReportSysErrorAsNtStatus(a1, "WfpAleGetPeerTokenInformation", 3221226021LL);
    v3 = v4;
    if ( v4 )
      WfpReportError(v4, "WfpAleGetPeerTokenInformation");
  }
  return v3;
}
