/*
 * XREFs of IsFlowHandleEntryPresent @ 0x1C0202624
 * Callers:
 *     IPSecUpdateFlowHandleStateOnSa @ 0x1C0201924 (IPSecUpdateFlowHandleStateOnSa.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IsFlowHandleEntryPresent(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbx
  _QWORD *v4; // r10
  _QWORD *v5; // rcx
  int v6; // r9d
  _QWORD *v7; // rax

  v3 = 0LL;
  v4 = (_QWORD *)(a1 + 864);
  v5 = *(_QWORD **)(a1 + 864);
  v6 = 0;
  *a3 = 0;
  while ( v5 != v4 )
  {
    if ( (unsigned int)++v6 > 0x32 )
    {
      v3 = WfpReportAppErrorAsNtStatus((__int64)v5, (int)"IsFlowHandleEntryPresent", -1070006270);
LABEL_8:
      if ( v3 )
        WfpReportErrorIPSec(v3, (int)"IsFlowHandleEntryPresent");
      return v3;
    }
    v7 = v5;
    v5 = (_QWORD *)*v5;
    if ( v7[2] == a2 )
    {
      *a3 = 1;
      goto LABEL_8;
    }
  }
  return v3;
}
