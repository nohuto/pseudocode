/*
 * XREFs of WfpAleGetMyUserLuid @ 0x1C0078050
 * Callers:
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C01FA3B8 (IPSecCopyTokenInfoFromAleEndpt.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 */

__int64 __fastcall WfpAleGetMyUserLuid(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdi
  _QWORD *v5; // rcx
  _QWORD *v6; // rax

  v2 = 0LL;
  v4 = a1;
  if ( (*(_DWORD *)(a1 + 32) & 1) == 0 )
    v4 = *(_QWORD *)(a1 + 456);
  if ( (*(_DWORD *)(v4 + 32) & 0x200) == 0 )
  {
    v2 = InitializeEndpointContextFromParentContext(v4);
    if ( v2 )
      goto LABEL_11;
  }
  v5 = *(_QWORD **)(v4 + 456);
  if ( v5 )
  {
    *a2 = *v5;
  }
  else
  {
    v6 = *(_QWORD **)(v4 + 448);
    if ( v6 )
      *a2 = *v6;
  }
  if ( v2 )
LABEL_11:
    WfpReportError(v2, "WfpAleGetMyUserLuid");
  return v2;
}
