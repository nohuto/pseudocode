/*
 * XREFs of WfpAleGetPeerTokenInformation @ 0x1C0059254
 * Callers:
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C0210008 (IPSecCopyTokenInfoFromAleEndpt.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 */

__int64 __fastcall WfpAleGetPeerTokenInformation(__int64 a1, _QWORD *a2)
{
  _DWORD *v2; // rax
  __int64 v3; // rbx
  __int64 v5; // rax

  v2 = *(_DWORD **)(a1 + 216);
  v3 = 0LL;
  *a2 = 0LL;
  if ( v2 && *v2 )
  {
    *a2 = v2;
  }
  else
  {
    v5 = WfpReportSysErrorAsNtStatus(a1, "WfpAleGetPeerTokenInformation", 3221226021LL);
    v3 = v5;
    if ( v5 )
      WfpReportError(v5, "WfpAleGetPeerTokenInformation");
  }
  return v3;
}
